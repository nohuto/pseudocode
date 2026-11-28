/*
 * XREFs of ?OnProgress@CFilePlaceholderDownloadCallback@@UEAAJ_K0@Z @ 0x1803B7860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x1803B9064 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnProgress(
        CFilePlaceholderDownloadCallback *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  int updated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CFilePlaceholderDownloadCallback::UpdateProgress(this, a2, a3);
  v4 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3EA,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
    (const char *)(unsigned int)updated);
  return v4;
}
