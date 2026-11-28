/*
 * XREFs of _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x1800C73CC
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C77A4 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     GetStateFolder @ 0x180027860 (GetStateFolder.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800D368C (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator()(__int64 a1)
{
  Common *v2; // rbx
  unsigned int v3; // edi
  const char *v4; // r9
  unsigned int LastError; // eax
  unsigned int v6; // eax
  int (*v8)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v9)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v10)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h]

  v12 = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v12);
  RtlGetLastWin32Error();
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v12);
  v2 = (Common *)P;
  if ( !P )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, (__int64)P, &v12) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x42,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  v4);
LABEL_7:
    v3 = LastError;
    goto LABEL_9;
  }
  v6 = Common::WalkDirectoryTree(
         v2,
         (const unsigned __int16 *)0x41,
         (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
         *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
         0LL,
         v8,
         v9,
         v10);
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x46,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  (const char *)v6);
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v3;
}
