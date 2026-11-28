/*
 * XREFs of ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1802C82D4
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802C83C4 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802B088C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B1DA4 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::Write(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a2)
{
  _BYTE *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v8, 0x20u);
  v4 = pv;
  v5 = 0;
  if ( pv )
  {
    if ( this < (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4) )
    {
      v6 = 0LL;
      do
        *v4++ = *((_BYTE *)this + v6++);
      while ( v6 != ((SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4) >= this ? 4 : 0) );
    }
    *(_DWORD *)v4 = *((_DWORD *)this + 1);
    *((_DWORD *)v4 + 1) = *((_DWORD *)this + 2);
    v4[8] = *((_BYTE *)this + 12);
    *(_DWORD *)(v4 + 9) = *((_DWORD *)this + 4);
    *(_DWORD *)(v4 + 13) = *((_DWORD *)this + 5);
    *(_DWORD *)(v4 + 17) = *((_DWORD *)this + 6);
    *(_DWORD *)(v4 + 21) = *((_DWORD *)this + 7);
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)a2, (__int64)v8);
    v4 = pv;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
      (const char *)0x8007000ELL);
  }
  CoTaskMemFree(v4);
  return v5;
}
