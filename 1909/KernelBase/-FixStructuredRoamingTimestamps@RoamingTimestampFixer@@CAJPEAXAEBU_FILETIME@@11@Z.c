/*
 * XREFs of ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DB924
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DB804 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x18009048C (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 */

__int64 __fastcall RoamingTimestampFixer::FixStructuredRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = a1;
  v7[1] = a2;
  v7[0] = &v9;
  v7[2] = a3;
  v7[3] = a4;
  v4 = lambda_896d9454be5b4d82144fddfe349bd208_::operator()((__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError(L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)v5);
  }
  return v5;
}
