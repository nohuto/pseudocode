/*
 * XREFs of ?SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z @ 0x18043746C
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803451C8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall ClickNoteCommon::SendKeyboardKeyCombo(__int64 a1, __int64 a2, __int16 a3)
{
  const char *v4; // r9
  tagINPUT pInputs; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+48h] [rbp-B8h]
  __int16 v8; // [rsp+50h] [rbp-B0h]
  int v9; // [rsp+54h] [rbp-ACh]
  int v10; // [rsp+70h] [rbp-90h]
  __int16 v11; // [rsp+78h] [rbp-88h]
  int v12; // [rsp+7Ch] [rbp-84h]
  int v13; // [rsp+98h] [rbp-68h]
  __int16 v14; // [rsp+A0h] [rbp-60h]
  int v15; // [rsp+A4h] [rbp-5Ch]
  int v16; // [rsp+C0h] [rbp-40h]
  __int16 v17; // [rsp+C8h] [rbp-38h]
  int v18; // [rsp+CCh] [rbp-34h]
  int v19; // [rsp+E8h] [rbp-18h]
  __int16 v20; // [rsp+F0h] [rbp-10h]
  int v21; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  memset_0(&pInputs, 0, 0xF0uLL);
  pInputs.mi.dy = 0;
  v9 = 0;
  v12 = 0;
  pInputs.type = 1;
  v7 = 1;
  v8 = 16;
  v14 = 16;
  pInputs.ki.wVk = 91;
  v10 = 1;
  v13 = 1;
  v16 = 1;
  v17 = 91;
  v19 = 1;
  v11 = a3;
  v15 = 2;
  v18 = 2;
  v20 = a3;
  v21 = 2;
  if ( SendInput(6u, &pInputs, 40) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1AC,
             (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
             v4);
}
