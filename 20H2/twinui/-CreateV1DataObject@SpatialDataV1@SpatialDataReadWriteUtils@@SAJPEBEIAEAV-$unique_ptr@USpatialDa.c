/*
 * XREFs of ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802B2A94
 * Callers:
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802B6EEC (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x1802AC70C (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x1802B5084 (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(__int64 a1, unsigned int a2, void **a3)
{
  _DWORD *v6; // rax
  void *v7; // rdi
  void *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  char v11; // cl
  bool v12; // zf
  void *v13; // rcx
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  char v15; // [rsp+28h] [rbp-10h]
  bool v16; // [rsp+29h] [rbp-Fh]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice((const unsigned __int8 *)a1, a2) )
    return 2147500037LL;
  v15 = 1;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0;
    *v6 = 1178882903;
    v6[2] = 1;
    *((_BYTE *)v6 + 12) = 1;
    v6[4] = -1;
    v6[5] = -1;
    v6[6] = -1;
    v6[7] = -1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( v7 )
  {
    *((_BYTE *)v7 + 12) = -1;
    v11 = *(_BYTE *)(a1 + 12);
    *((_BYTE *)v7 + 12) = v11;
    *(_QWORD *)v14 = a1 + 13;
    v12 = v11 == 1;
    if ( v11 != 1 )
    {
      if ( v11 )
      {
        v9 = -2147467259;
        v10 = 310LL;
        goto LABEL_11;
      }
      v12 = 0;
    }
    v16 = v12;
    SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)v14, (_DWORD *)v7 + 4);
    SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)v14, (_DWORD *)v7 + 5);
    SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)v14, (_DWORD *)v7 + 6);
    SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)v14, (_DWORD *)v7 + 7);
    v13 = *a3;
    v8 = 0LL;
    if ( v7 != *a3 )
    {
      if ( v13 )
        operator delete(v13);
      *a3 = v7;
    }
    v9 = 0;
    goto LABEL_18;
  }
  v9 = -2147024882;
  v10 = 308LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
    (const char *)v9);
LABEL_18:
  if ( v8 )
    operator delete(v8);
  return v9;
}
