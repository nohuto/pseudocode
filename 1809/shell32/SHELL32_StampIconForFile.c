/*
 * XREFs of SHELL32_StampIconForFile @ 0x180274710
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800558B4 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18005A1C4 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SHELL32_StampIconForFile(__int16 a1, HICON a2, HICON *a3)
{
  unsigned __int16 v5; // ax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CRecoveryTable::ConvertGILtoRE(a1);
  v6 = ApplyIconStamp(a2, v5, a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3693LL,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
