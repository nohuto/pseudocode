/*
 * XREFs of ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18032F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180330890 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShown(CCachedFileUpdaterUI *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCachedFileUpdaterUI::put_Title((CCachedFileUpdaterUI *)((char *)this - 16), 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x89u, "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v1);
  return v2;
}
