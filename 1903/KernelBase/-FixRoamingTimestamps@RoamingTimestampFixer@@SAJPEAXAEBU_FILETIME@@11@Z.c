/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC024
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800D9FE0 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC144 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800DC1A8 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 *     ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x1800DC344 (-IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        struct _FILETIME *a2,
        struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  int v11; // ebp
  int fixed; // esi
  unsigned __int64 v13; // r9
  int v14[2]; // [rsp+20h] [rbp-58h] BYREF
  FILETIME v15; // [rsp+28h] [rbp-50h]
  struct _FILETIME v16; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !StateFileTime::IsValidRange(a2, a3) )
  {
    v8 = -2147022995;
    v9 = 113LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v11 = 0;
  *(struct _FILETIME *)v14 = *a2;
  v15 = *a3;
  v16 = *a4;
  while ( 1 )
  {
    fixed = RoamingTimestampFixer::FixStructuredRoamingTimestamps(a1, a2, a3, a4);
    ++v11;
    v8 = RoamingTimestampFixer::FixUnstructuredRoamingTimestamps(
           a1,
           (struct RoamingTimestampFixer::WalkFileSystemVisitorContext *)v14);
    if ( v11 >= 2 )
      break;
    if ( fixed >= 0 )
    {
      if ( v8 >= 0 )
        break;
      v13 = (unsigned int)v8;
    }
    else
    {
      v13 = (unsigned int)fixed;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)v13);
  }
  if ( fixed >= 0 )
  {
    if ( v8 < 0 )
    {
      v9 = 132LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)(unsigned int)fixed);
    return (unsigned int)fixed;
  }
}
