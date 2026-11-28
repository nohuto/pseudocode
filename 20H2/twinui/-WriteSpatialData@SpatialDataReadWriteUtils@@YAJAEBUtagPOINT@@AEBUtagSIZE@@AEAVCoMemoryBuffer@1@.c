/*
 * XREFs of ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802C83C4
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802B4660 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1802C82D4 (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::WriteSpatialData(
        SpatialDataReadWriteUtils *this,
        const struct tagPOINT *a2,
        struct tagSIZE *a3,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-30h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+24h] [rbp-2Ch] BYREF
  char v12; // [rsp+2Ch] [rbp-24h]
  __m128i si128; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pulDeviceFamily[0] = 0;
  v10 = 1178882903;
  pulDeviceFamily[1] = 1;
  v12 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  si128.m128i_i64[0] = *(_QWORD *)this;
  si128.m128i_u64[1] = (unsigned __int64)*a2;
  v7 = SpatialDataReadWriteUtils::SpatialDataV1::Write(
         (SpatialDataReadWriteUtils::SpatialDataV1 *)&v10,
         (struct SpatialDataReadWriteUtils::CoMemoryBuffer *)a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
    (const char *)(unsigned int)v7);
  return v8;
}
