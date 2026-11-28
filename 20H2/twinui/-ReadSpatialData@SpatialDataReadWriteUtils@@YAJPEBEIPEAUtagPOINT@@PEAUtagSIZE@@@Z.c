/*
 * XREFs of ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802B6EEC
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802B7DD0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802B2A94 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::ReadSpatialData(
        SpatialDataReadWriteUtils *this,
        const unsigned __int8 *a2,
        _QWORD *a3,
        struct tagPOINT *a4)
{
  int V1DataObject; // eax
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  _QWORD *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0LL;
  V1DataObject = SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(
                   (__int64)this,
                   (unsigned int)a2,
                   (void **)&v10);
  v7 = v10;
  v8 = V1DataObject;
  if ( V1DataObject >= 0 )
  {
    v8 = 0;
    v10 = (_QWORD *)v10[2];
    *a3 = v10;
    v10 = (_QWORD *)v7[3];
    *a4 = (struct tagPOINT)v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
      (const char *)(unsigned int)V1DataObject);
  }
  if ( v7 )
    operator delete(v7);
  return v8;
}
