/*
 * XREFs of ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800DC1A8
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC024 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x18008FC60 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 */

__int64 __fastcall RoamingTimestampFixer::FixUnstructuredRoamingTimestamps(
        void *a1,
        struct RoamingTimestampFixer::WalkFileSystemVisitorContext *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v5[1] = a2;
  v5[0] = &v7;
  v2 = lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator()((__int64)v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"RoamingTimestampFixer::FixUnstructuredRoamingTimestamps", v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)v3);
  }
  return v3;
}
