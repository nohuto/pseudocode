/*
 * XREFs of ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x18035F6D0
 * Callers:
 *     ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x18035BB3C (-UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x18035EFB0 (-_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180358D34 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF_S_guid_ @ 0x180360624 (WPP_SF_S_guid_.c)
 *     WPP_SF_S_guid_d @ 0x1803606B4 (WPP_SF_S_guid_d.c)
 */

__int64 __fastcall _UnpublishInternal(
        struct IPublicationServicesPublisher *a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_S_guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a2);
  }
  PublicationIdentifier = GetPublicationIdentifier(a2, a3, v13, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x49u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        PublicationIdentifier);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, const struct _GUID *, unsigned __int16 *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           v13,
           L"Explorer");
    v8 = v9;
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_S_guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v11, (_DWORD)a3, (__int64)a2, v9);
    }
  }
  return v8;
}
