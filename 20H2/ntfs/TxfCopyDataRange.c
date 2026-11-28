/*
 * XREFs of TxfCopyDataRange @ 0x1C026A96C
 * Callers:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026EC44 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

void __fastcall TxfCopyDataRange(__int64 a1, _FILE_OBJECT *a2, _FILE_OBJECT *a3, LARGE_INTEGER *a4, unsigned int a5)
{
  PVOID v7; // r10
  PVOID v8; // rcx
  ULONG v9; // ebx
  LARGE_INTEGER v10; // rdx
  __int64 v11; // r12
  ULONG v12; // r14d
  signed __int64 v13; // r8
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-50h] BYREF
  PVOID v15; // [rsp+50h] [rbp-48h] BYREF
  PVOID Src; // [rsp+58h] [rbp-40h] BYREF
  PVOID v17; // [rsp+60h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp+8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp+10h]

  FileObject = a2;
  Src = 0LL;
  v17 = 0LL;
  v7 = 0LL;
  Bcb = 0LL;
  v8 = 0LL;
  v15 = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !a5 )
    return;
  v9 = 0x10000;
  if ( a5 <= 0x10000 )
  {
    v9 = a5;
    if ( a5 > 0x1000 )
      v9 = 4096;
  }
  v10 = *a4;
  v11 = a5;
  while ( 1 )
  {
    FileOffset = v10;
    v12 = 65;
    v13 = (v11 + a4->QuadPart) & 0xFFFFFFFFFFFFF000uLL;
    if ( v10.QuadPart + v9 > v13 )
    {
      v9 = 4096;
      if ( v10.QuadPart + 4096 > v13 )
        break;
    }
LABEL_10:
    CcMapData(a3, &FileOffset, v9, 0x41u, &Bcb, &Src);
    if ( CcPreparePinWrite(FileObject, &FileOffset, v9, 0, v12, &v15, &v17) )
      memmove(v17, Src, v9);
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    v8 = v15;
    if ( v15 )
    {
      CcUnpinData(v15);
      v8 = 0LL;
      v15 = 0LL;
      v7 = Bcb;
    }
    v10.QuadPart = v9 + FileOffset.QuadPart;
  }
  if ( v11 + a4->QuadPart > v10.QuadPart )
  {
    v12 = 64;
    v9 = a5 + a4->QuadPart - v10.LowPart;
    goto LABEL_10;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    Bcb = 0LL;
    v8 = v15;
  }
  if ( v8 )
    CcUnpinData(v8);
}
