/*
 * XREFs of ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18035EDA4
 * Callers:
 *     CWSDPublisher_CreateInstance @ 0x180365A10 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SHGetUserDisplayName @ 0x1800EAAC0 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18030DF58 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18052CEC8 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CWSDPublisher::Initialize(CWSDPublisher *this)
{
  int Error; // ebx
  char *v2; // rsi
  CPublishedItemsService *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  v2 = (char *)this + 1104;
  if ( !*((_QWORD *)this + 138) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)this + 22, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pcbBuffer = 257;
      Error = SHGetUserDisplayName((char *)this + 558, &pcbBuffer);
      if ( Error < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          v5 = 200;
          goto LABEL_21;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)this + 536, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          Error = SHGetUserSidStringFallbackForImpersonation(v6, v2);
          if ( Error < 0 )
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              v5 = 198;
              goto LABEL_21;
            }
          }
          else
          {
            GetConnectedSid((unsigned __int16 **)this + 139);
          }
        }
        else
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            v5 = 199;
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v5 = 201;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v4 + 12), v5, (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids, Error);
      }
    }
  }
  return (unsigned int)Error;
}
