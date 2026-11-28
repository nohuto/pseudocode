/*
 * XREFs of ?EventName@PublisherManifestResource@@QEBAPEBGGE@Z @ 0x1801F40D0
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801923B0 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?EventAttribsLowerBound@PublisherManifestResource@@QEBAXTEventAttribsId@@AEAV?$PublisherManifestResourceEnum@UEventAttribsResource@@@@@Z @ 0x1801F4038 (-EventAttribsLowerBound@PublisherManifestResource@@QEBAXTEventAttribsId@@AEAV-$PublisherManifest.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1801F4264 (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 */

const unsigned __int16 *__fastcall PublisherManifestResource::EventName(
        PublisherManifestResource *this,
        __int16 a2,
        char a3)
{
  __int64 v3; // rbx
  int v5; // edx
  struct EventAttribsResource *v6; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  _BYTE v10[8]; // [rsp+30h] [rbp-30h] BYREF
  struct EventAttribsResource *v11; // [rsp+38h] [rbp-28h]
  unsigned int v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h]
  unsigned int v15; // [rsp+80h] [rbp+20h]

  v13 = -1;
  v3 = 0LL;
  BYTE1(v15) = a3;
  LOBYTE(v15) = 17;
  HIWORD(v15) = a2;
  v11 = 0LL;
  v12 = 0;
  v14 = 0LL;
  PublisherManifestResource::EventAttribsLowerBound((__int64)this, v15, (__int64)v10);
  if ( v13 + 1 < v12 )
  {
    if ( v13 == -1 )
      v6 = v11;
    else
      v6 = (struct EventAttribsResource *)(v14 + 8);
    if ( *(_DWORD *)v6 == v5
      && !PublisherManifestResource::GetEventAttribsResource(this, v6, (struct EventAttribsResourceData *)v8) )
    {
      return (const unsigned __int16 *)v9;
    }
  }
  return (const unsigned __int16 *)v3;
}
