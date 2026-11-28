/*
 * XREFs of ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x18032F2B4
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x18032F38C (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x18031654C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x18031785C (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::Write(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        SpatialDataReadWriteUtils::CoMemoryBuffer *outBuffer)
{
  unsigned __int8 *obj; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned __int8 v7; // al
  SpatialDataReadWriteUtils::CoMemoryBuffer localPtr; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&localPtr, 0x20u);
  obj = localPtr.m_buffer._obj;
  v5 = 0;
  if ( localPtr.m_buffer._obj )
  {
    if ( this < (SpatialDataReadWriteUtils::SpatialDataV1 *)&this->m_deviceFamily )
    {
      v6 = 0LL;
      do
      {
        v7 = this->m_magic[v6++];
        *obj++ = v7;
      }
      while ( v6 != (&this->m_deviceFamily >= (unsigned int *)this ? 4 : 0) );
    }
    *(_DWORD *)obj = this->m_deviceFamily;
    *((_DWORD *)obj + 1) = this->m_version;
    obj[8] = this->m_isLittleEndian;
    *(_DWORD *)(obj + 9) = this->m_left;
    *(_DWORD *)(obj + 13) = this->m_top;
    *(_DWORD *)(obj + 17) = this->m_width;
    *(_DWORD *)(obj + 21) = this->m_height;
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(outBuffer, &localPtr);
    obj = localPtr.m_buffer._obj;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE1u,
      "shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
      -2147024882);
  }
  CoTaskMemFree(obj);
  return v5;
}
