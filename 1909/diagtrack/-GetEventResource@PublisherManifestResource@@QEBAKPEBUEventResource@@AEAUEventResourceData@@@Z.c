/*
 * XREFs of ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18028E3AC
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F57A0 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x18011D328 (memcpy_s_0.c)
 *     ?ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z @ 0x18028F074 (-ValidateEventResource@PublisherManifestResource@@QEBA_NPEBUEventResource@@@Z.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventResource(
        PublisherManifestResource *this,
        const struct EventResource *Source,
        struct EventResourceData *a3)
{
  bool v5; // al
  __int64 v6; // rcx
  __int128 v8; // xmm0
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int128 Destination; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+30h] [rbp-38h]
  unsigned int v17; // [rsp+34h] [rbp-34h]
  unsigned int v18; // [rsp+38h] [rbp-30h]
  unsigned int v19; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v20; // [rsp+40h] [rbp-28h]
  int v21; // [rsp+44h] [rbp-24h]
  unsigned int v22; // [rsp+48h] [rbp-20h]
  unsigned int v23; // [rsp+4Ch] [rbp-1Ch]

  memcpy_s_0(&Destination, 0x30uLL, Source, 0x30uLL);
  v5 = PublisherManifestResource::ValidateEventResource(this, (const struct EventResource *)&Destination);
  v6 = 0LL;
  if ( !v5 )
    return 13LL;
  v8 = Destination;
  *((_DWORD *)a3 + 4) = v16;
  *(_OWORD *)a3 = v8;
  if ( v17 )
    v9 = *((_QWORD *)this + 16) + v17;
  else
    v9 = 0LL;
  *((_QWORD *)a3 + 3) = v9;
  if ( v18 )
    v10 = *((_QWORD *)this + 16) + v18;
  else
    v10 = 0LL;
  *((_QWORD *)a3 + 4) = v10;
  if ( v19 )
    v11 = *((_QWORD *)this + 16) + v19;
  else
    v11 = 0LL;
  *((_QWORD *)a3 + 5) = v11;
  if ( v20 )
    v12 = *((_QWORD *)this + 16) + v20;
  else
    v12 = 0LL;
  *((_QWORD *)a3 + 6) = v12;
  v13 = v21;
  *((_DWORD *)a3 + 14) = v21;
  if ( v13 )
    v14 = *((_QWORD *)this + 16) + v22;
  else
    v14 = 0LL;
  *((_QWORD *)a3 + 8) = v14;
  if ( v23 )
    v6 = *((_QWORD *)this + 16) + v23;
  *((_QWORD *)a3 + 9) = v6;
  return 0LL;
}
