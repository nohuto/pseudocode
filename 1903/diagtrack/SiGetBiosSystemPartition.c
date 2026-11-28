/*
 * XREFs of SiGetBiosSystemPartition @ 0x180288AE0
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x180286E40 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     swprintf_s @ 0x18000C998 (swprintf_s.c)
 *     SiGetDriveLayoutInformation @ 0x18028756C (SiGetDriveLayoutInformation.c)
 *     SiGetBiosSystemDisk @ 0x18028899C (SiGetBiosSystemDisk.c)
 */

__int64 __fastcall SiGetBiosSystemPartition(wchar_t **a1)
{
  wchar_t *v2; // rsi
  int BiosSystemDisk; // ebx
  int DriveLayoutInformation; // eax
  PVOID v5; // rdi
  wchar_t *v6; // rax
  __int64 v7; // rax
  SIZE_T v8; // rbx
  wchar_t *Heap; // rax
  char *v10; // rax
  unsigned int v11; // ecx
  wchar_t *Str; // [rsp+68h] [rbp+38h] BYREF
  PVOID P; // [rsp+70h] [rbp+40h] BYREF

  P = 0LL;
  v2 = 0LL;
  Str = 0LL;
  BiosSystemDisk = SiGetBiosSystemDisk((WCHAR **)&Str);
  if ( BiosSystemDisk < 0 )
    goto LABEL_19;
  DriveLayoutInformation = SiGetDriveLayoutInformation((const WCHAR *)Str, &P);
  v5 = P;
  BiosSystemDisk = DriveLayoutInformation;
  if ( DriveLayoutInformation >= 0 )
  {
    if ( !*(_DWORD *)P )
    {
      v6 = wcsstr(Str, L"\\Partition0");
      if ( v6 )
        *v6 = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( Str[v7] );
      v8 = (unsigned int)(2 * v7 + 42);
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v5 = P;
      v2 = Heap;
      if ( !Heap )
      {
        BiosSystemDisk = -1073741670;
        goto LABEL_14;
      }
      v10 = (char *)P + 48;
      v11 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        while ( !v10[33] )
        {
          ++v11;
          v10 += 144;
          if ( v11 >= *((_DWORD *)P + 1) )
            goto LABEL_13;
        }
        swprintf_s(v2, v8 >> 1, L"%s\\Partition%lu", Str, *((_DWORD *)v10 + 6));
        *a1 = v2;
        BiosSystemDisk = 0;
        goto LABEL_14;
      }
    }
LABEL_13:
    BiosSystemDisk = -1073740718;
  }
LABEL_14:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( BiosSystemDisk < 0 && v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
LABEL_19:
  if ( Str )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  return (unsigned int)BiosSystemDisk;
}
