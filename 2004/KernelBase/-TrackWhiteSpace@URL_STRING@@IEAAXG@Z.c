/*
 * XREFs of ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800C7AF4
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180024DC0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035CDC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::TrackWhiteSpace(URL_STRING *this, unsigned __int16 a2)
{
  if ( a2 > 0x20u )
  {
    *((_DWORD *)this + 3) = 0;
  }
  else if ( !*((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
}
