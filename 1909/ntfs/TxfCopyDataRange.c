/*
 * XREFs of TxfCopyDataRange @ 0x1C023EFC4
 * Callers:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0243300 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 */

void __fastcall TxfCopyDataRange(__int64 a1, _FILE_OBJECT *a2, _FILE_OBJECT *a3, LARGE_INTEGER *a4, unsigned int a5)
{
  PVOID v8; // r10
  PVOID v9; // rcx
  ULONG v10; // ebx
  LARGE_INTEGER v11; // rdx
  __int64 v12; // r14
  ULONG v13; // esi
  signed __int64 v14; // r8
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-50h] BYREF
  PVOID v16; // [rsp+50h] [rbp-48h] BYREF
  PVOID Src; // [rsp+58h] [rbp-40h] BYREF
  PVOID v18; // [rsp+60h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp+8h] BYREF

  v8 = 0LL;
  Bcb = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !a5 )
    return;
  v10 = 0x10000;
  if ( a5 <= 0x10000 )
  {
    v10 = a5;
    if ( a5 > 0x1000 )
      v10 = 4096;
  }
  v11 = *a4;
  v12 = a5;
  while ( 1 )
  {
    FileOffset = v11;
    v13 = 65;
    v14 = (v12 + a4->QuadPart) & 0xFFFFFFFFFFFFF000uLL;
    if ( v11.QuadPart + v10 > v14 )
    {
      v10 = 4096;
      if ( v11.QuadPart + 4096 > v14 )
        break;
    }
LABEL_10:
    CcMapData(a3, &FileOffset, v10, 0x41u, &Bcb, &Src);
    if ( CcPreparePinWrite(a2, &FileOffset, v10, 0, v13, &v16, &v18) )
      memmove(v18, Src, v10);
    v8 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v8 = 0LL;
      Bcb = 0LL;
    }
    v9 = v16;
    if ( v16 )
    {
      CcUnpinData(v16);
      v9 = 0LL;
      v16 = 0LL;
      v8 = Bcb;
    }
    v11.QuadPart = v10 + FileOffset.QuadPart;
  }
  if ( v12 + a4->QuadPart > v11.QuadPart )
  {
    v13 = 64;
    v10 = v12 + a4->QuadPart - v11.LowPart;
    goto LABEL_10;
  }
  if ( v8 )
  {
    CcUnpinData(v8);
    Bcb = 0LL;
    v9 = v16;
  }
  if ( v9 )
    CcUnpinData(v9);
}
