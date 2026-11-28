/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180071F34
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180005204 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034020 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C0C30 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180071FE4 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180072024 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  BOOL v3; // ebx
  const unsigned __int16 *v6; // rbp
  const unsigned __int16 *v7; // rdx
  int v9; // eax

  v3 = 0;
  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v6 = URL::FeedUntil((URL *)0x23, a2, a3, 0x2Fu, 0x5Cu, 0x23u, 0x3Fu);
  if ( (*((_DWORD *)this + 6) & 0x8000000) == 0 )
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      v3 = URL_STRING::CompareMarkWith(a3, L":21") == 0;
    }
    else
    {
      switch ( *((_DWORD *)this + 4) )
      {
        case 2:
          v7 = L":80";
          break;
        case 3:
          v7 = L":70";
          break;
        case 0xB:
          v7 = L":443";
          break;
        default:
          goto LABEL_7;
      }
      if ( !URL_STRING::CompareMarkWith(a3, v7) )
        v3 = 1;
    }
  }
LABEL_7:
  if ( v3 )
  {
    v9 = *((_DWORD *)a3 + 2);
    if ( !v9 )
      return v6;
    *((_DWORD *)a3 + 1) = v9;
  }
  *((_DWORD *)a3 + 2) = 0;
  return v6;
}
