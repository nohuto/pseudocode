/*
 * XREFs of ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x1800711E8
 * Callers:
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180071138 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall URL_STRING::CompareMarkWith(URL_STRING *this, const unsigned __int16 *a2)
{
  if ( !*((_DWORD *)this + 2) )
    return 1;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * *((unsigned int *)this + 1) - 2) = 0;
  return StrCmpW((PCWSTR)(*((_QWORD *)this + 72) + 2 * (*((unsigned int *)this + 2) - 1LL)), a2);
}
