/*
 * XREFs of ?ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ @ 0x1804235D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x180423CFC (-UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::ShouldContinue(CFilePlaceholderDownloadCallback *this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 48) )
  {
    updated = CFilePlaceholderDownloadCallback::UpdateProgress(this, 0LL, 0LL);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3EF,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
        (const char *)(unsigned int)updated);
  }
  return *((_BYTE *)this + 48) != 0 ? 0x800704C7 : 0;
}
