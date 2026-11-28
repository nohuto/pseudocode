/*
 * XREFs of WPP_SF_S_guid_d @ 0x1803606B4
 * Callers:
 *     ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x18035F6D0 (-_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S_guid_d(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids, 72LL, v5);
}
