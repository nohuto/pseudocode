/*
 * XREFs of ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18006F12C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL::FeedServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      URL::FeedFtpServer((URL *)this, a2);
      break;
    case 2:
LABEL_6:
      URL::FeedHttpServer(this, a2);
      return;
    case 9:
      URL::FeedFileServer((URL *)this, a2);
      break;
    case 0xA:
      URL::FeedMkServer((URL *)this, a2);
      break;
    case 0xB:
      goto LABEL_6;
    default:
      URL::FeedDefaultServer(this, a2);
      break;
  }
}
