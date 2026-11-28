/*
 * XREFs of ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x180364540
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x180365718 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x18035C5A0 (--_GCPublishMessageAsyncContext@@QEAAPEAXI@Z.c)
 *     ?Initialize@CPublishMessageAsyncContext@@QEAAJAEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18035F528 (-Initialize@CPublishMessageAsyncContext@@QEAAJAEBU_GUID@@PEAUIObjectCollection@@PEBG@Z.c)
 */

__int64 __fastcall CWSDPublisher::_PublishMessageAsync(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        struct IObjectCollection *a3)
{
  char **v6; // rax
  char **v7; // rbx
  unsigned int Error; // edi
  CPublishedItemsService *v9; // rcx
  unsigned __int16 v10; // dx

  v6 = (char **)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[3] = 0LL;
    *(GUID *)v6 = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Error = CPublishMessageAsyncContext::Initialize(v7, a2, a3, this[138]);
    if ( (Error & 0x80000000) != 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_17;
      }
      v10 = 158;
    }
    else
    {
      if ( (unsigned int)SHQueueUserWorkItem(CWSDPublisher::_s_PublishMessageThreadProc, v7, 0LL, 0LL, 0LL, 0LL, 0) )
        return Error;
      Error = ResultFromKnownLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
LABEL_17:
        CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)v7);
        return Error;
      }
      v10 = 157;
    }
    WPP_SF_d(*((_QWORD *)v9 + 12), v10, (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids, Error);
    goto LABEL_17;
  }
  Error = -2147024882;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x9Fu,
      (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
      -2147024882);
  }
  return Error;
}
