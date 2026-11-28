/*
 * XREFs of sub_14002F280 @ 0x14002F280
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 * Callees:
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14002F280(__int64 a1, __int64 a2)
{
  DWORD v4; // esi
  _QWORD *v5; // rax
  int i; // r12d
  DWORD LastError; // eax
  HANDLE CurrentProcess; // rax
  DWORD v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  SIZE_T v14; // rdi
  SIZE_T v15; // rbx
  HANDLE v16; // rax
  ULONG_PTR MaximumWorkingSetSize[6]; // [rsp+28h] [rbp-30h] BYREF
  DWORD Flags; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR MinimumWorkingSetSize; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v5 = HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x18uLL);
  *(_QWORD *)(a1 + 104) = v5;
  if ( v5
    && (*(_OWORD *)v5 = *(_OWORD *)a2,
        v5[2] = *(_QWORD *)(a2 + 16),
        (*(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = VirtualAlloc(0LL, *(unsigned int *)(a2 + 8), 0x1000u, 4u)) != 0LL) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 10 || VirtualLock(*(LPVOID *)(*(_QWORD *)(a1 + 104) + 16LL), *(unsigned int *)(a2 + 8)) )
      {
        if ( !v4 )
          memcpy(*(void **)(*(_QWORD *)(a1 + 104) + 16LL), *(const void **)(a2 + 16), *(unsigned int *)(a2 + 8));
        goto LABEL_30;
      }
      LastError = GetLastError();
      v4 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 20LL, &unk_140091700, LastError);
      }
      if ( v4 != 1453 )
        goto LABEL_30;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessWorkingSetSizeEx(CurrentProcess, &MinimumWorkingSetSize, MaximumWorkingSetSize, &Flags) )
      {
        v9 = GetLastError();
        v4 = v9;
        v10 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v11 = 21LL;
          v12 = v9;
LABEL_19:
          sub_140055C28(v10[2], v11, &unk_140091700, v12);
          goto LABEL_30;
        }
        goto LABEL_30;
      }
      v13 = (unsigned int)(2 * *(_DWORD *)(a2 + 8));
      v14 = MinimumWorkingSetSize;
      if ( MinimumWorkingSetSize + v13 > MinimumWorkingSetSize )
        v14 = MinimumWorkingSetSize + (unsigned int)(2 * *(_DWORD *)(a2 + 8));
      v15 = MaximumWorkingSetSize[0];
      if ( v13 + MaximumWorkingSetSize[0] > MaximumWorkingSetSize[0] )
        v15 = v13 + MaximumWorkingSetSize[0];
      v16 = GetCurrentProcess();
      if ( !SetProcessWorkingSetSizeEx(v16, v14, v15, 0) )
        break;
    }
    v4 = GetLastError();
    v10 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v11 = 22LL;
      v12 = v4;
      goto LABEL_19;
    }
  }
  else
  {
    v4 = 14;
  }
LABEL_30:
  if ( v4 )
    sub_1400288A4(a1);
  return v4;
}
