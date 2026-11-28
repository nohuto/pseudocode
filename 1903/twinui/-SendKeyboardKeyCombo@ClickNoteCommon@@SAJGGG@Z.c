/*
 * XREFs of ?SendKeyboardKeyCombo@ClickNoteCommon@@SAJGGG@Z @ 0x18045188C
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ClickNoteCommon::SendKeyboardKeyCombo(
        unsigned __int16 vk3,
        unsigned __int16 vk1,
        unsigned __int16 vk2)
{
  const char *v4; // r9
  tagINPUT input[6]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+128h] [rbp+28h]

  memset_0(input, 0, sizeof(input));
  input[0].mi.dy = 0;
  input[1].mi.dy = 0;
  input[2].mi.dy = 0;
  input[0].type = 1;
  input[1].type = 1;
  input[1].ki.wVk = 16;
  input[3].ki.wVk = 16;
  input[0].ki.wVk = 91;
  input[2].type = 1;
  input[3].type = 1;
  input[4].type = 1;
  input[4].ki.wVk = 91;
  input[5].type = 1;
  input[2].ki.wVk = vk2;
  input[3].mi.dy = 2;
  input[4].mi.dy = 2;
  input[5].ki.wVk = vk2;
  input[5].mi.dy = 2;
  if ( SendInput(6u, input, 40) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1B5u,
             "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
             v4);
}
