/*
 * XREFs of ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18031BE38
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18031CC60 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1803182B8 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::ReadSpatialData(
        const unsigned __int8 *pData,
        unsigned int dataSize,
        SpatialDataReadWriteUtils::SpatialDataV1 **position,
        SpatialDataReadWriteUtils::SpatialDataV1 **size)
{
  HRESULT v6; // eax
  SpatialDataReadWriteUtils::SpatialDataV1 **Myptr; // rbx
  unsigned int v8; // edi
  std::unique_ptr<SpatialDataReadWriteUtils::SpatialDataV1> v1DataPtr; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1DataPtr._Myptr = 0LL;
  v6 = SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(pData, dataSize, &v1DataPtr);
  Myptr = (SpatialDataReadWriteUtils::SpatialDataV1 **)v1DataPtr._Myptr;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    v1DataPtr._Myptr = *(SpatialDataReadWriteUtils::SpatialDataV1 **)&v1DataPtr._Myptr->m_left;
    *position = v1DataPtr._Myptr;
    v1DataPtr._Myptr = Myptr[3];
    *size = v1DataPtr._Myptr;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCBu,
      "shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
      v6);
  }
  if ( Myptr )
    operator delete(Myptr);
  return v8;
}
