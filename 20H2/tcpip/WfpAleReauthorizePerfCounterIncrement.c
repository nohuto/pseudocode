/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C0025924
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0006208 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023D40 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  int v5; // edi
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // rax
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  volatile signed __int64 *result; // rax
  unsigned __int8 v15; // r9
  char *v16; // rcx
  char v17; // al
  char v20; // r8
  char *v21; // rcx
  char v22; // al
  char v23; // r8
  char v24; // dl
  __int64 v25; // rax
  int v26; // edi
  __int16 v27; // [rsp+38h] [rbp-59h] BYREF
  __int16 v28; // [rsp+3Ch] [rbp-55h] BYREF
  int v29; // [rsp+40h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-39h]
  __int64 v32; // [rsp+60h] [rbp-31h] BYREF
  void *UserData; // [rsp+68h] [rbp-29h] BYREF
  int v34; // [rsp+70h] [rbp-21h]
  int v35; // [rsp+74h] [rbp-1Dh]
  void *v36; // [rsp+78h] [rbp-19h]
  int v37; // [rsp+80h] [rbp-11h]
  int v38; // [rsp+84h] [rbp-Dh]
  __int64 *v39; // [rsp+88h] [rbp-9h]
  int v40; // [rsp+90h] [rbp-1h]
  int v41; // [rsp+94h] [rbp+3h]
  __int16 *v42; // [rsp+98h] [rbp+7h]
  int v43; // [rsp+A0h] [rbp+Fh]
  int v44; // [rsp+A4h] [rbp+13h]
  __int16 *v45; // [rsp+A8h] [rbp+17h]
  int v46; // [rsp+B0h] [rbp+1Fh]
  int v47; // [rsp+B4h] [rbp+23h]
  int *v48; // [rsp+B8h] [rbp+27h]
  int v49; // [rsp+C0h] [rbp+2Fh]
  int v50; // [rsp+C4h] [rbp+33h]

  v4 = a4;
  v5 = a3;
  if ( (unsigned int)dword_1C0200848 >= 6
    && (qword_1C0200858 & 0x400000000000LL) != 0
    && (qword_1C0200860 & 0x400000000000LL) == qword_1C0200860 )
  {
    v41 = 0;
    v44 = 0;
    v39 = &v32;
    v42 = &v27;
    v32 = 1LL;
    v40 = 8;
    v27 = a2;
    v47 = 0;
    v50 = 0;
    v28 = a1 == 0;
    v45 = &v28;
    v48 = &v29;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C0200850;
    v43 = 2;
    v46 = 2;
    v29 = a4;
    v49 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v34 = *(unsigned __int16 *)off_1C0200850;
    v36 = &unk_1C01D0903;
    v35 = 2;
    v37 = 86;
    v38 = 1;
    v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200870 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v15 = 0;
      v16 = (char *)&unk_1C01D0905;
      do
        v17 = *v16++;
      while ( v17 < 0 );
      while ( *v16++ )
        ;
      if ( v16 >= byte_1C01D0959 )
        goto LABEL_65;
      do
      {
        while ( *v16++ )
          ;
        v20 = *v16;
        v21 = v16 + 1;
        if ( v20 >= 0 )
          break;
        v22 = *v21;
        v23 = v20 & 0x7F;
        v16 = v21 + 1;
        if ( v22 >= 0 )
          break;
        while ( 1 )
        {
          v24 = *v16;
          if ( *v16 >= 0 )
            break;
          if ( v24 != (char)0x80 )
            goto LABEL_58;
          ++v16;
        }
        if ( v23 != 9 )
          break;
        if ( (unsigned __int8)(v24 - 113) > 2u )
          break;
        v25 = v15++;
        *((_BYTE *)&v41 + 16 * v25 + 1) = v24;
      }
      while ( v16 < byte_1C01D0959 );
LABEL_58:
      if ( v15 )
      {
        LOBYTE(a3) = 6;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C0200848,
          (unsigned int)&EventDescriptor,
          a3,
          (unsigned int)&UserData,
          v15);
      }
      else
      {
LABEL_65:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  v8 = (volatile signed __int64 *)&unk_1C0209520;
  if ( !a1 )
    v8 = (volatile signed __int64 *)&unk_1C0209518;
  _InterlockedAdd64(v8, 1uLL);
  v9 = (volatile signed __int64 *)&unk_1C0209528;
  if ( a2 != 2 )
    v9 = (volatile signed __int64 *)&unk_1C0209530;
  _InterlockedAdd64(v9, 1uLL);
  v10 = v5 - 1;
  if ( v10 )
  {
    v11 = v10 - 3;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 11;
        if ( v13 )
        {
          v26 = v13 - 24;
          if ( v26 )
          {
            if ( v26 == 17 )
              result = (volatile signed __int64 *)&unk_1C0209558;
            else
              result = (volatile signed __int64 *)&unk_1C0209538;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C0209548;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C0209560;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C0209568;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C0209540;
    }
  }
  else
  {
    result = (volatile signed __int64 *)&unk_1C0209550;
  }
  _InterlockedAdd64(result, 1uLL);
  if ( (v4 & 1) != 0 )
    _InterlockedAdd64(&qword_1C0209570, 1uLL);
  if ( (v4 & 2) != 0 )
    _InterlockedAdd64(&qword_1C0209578, 1uLL);
  if ( (v4 & 4) != 0 )
    _InterlockedAdd64(&qword_1C0209580, 1uLL);
  if ( (v4 & 8) != 0 )
    _InterlockedAdd64(&qword_1C0209588, 1uLL);
  if ( (v4 & 0x10) != 0 )
    _InterlockedAdd64(&qword_1C0209590, 1uLL);
  if ( (v4 & 0x20) != 0 )
    _InterlockedAdd64(&qword_1C0209598, 1uLL);
  if ( (v4 & 0x40) != 0 )
    _InterlockedAdd64(&qword_1C02095A0, 1uLL);
  if ( (v4 & 0x80u) != 0 )
    _InterlockedAdd64(&qword_1C02095A8, 1uLL);
  if ( (v4 & 0x100) != 0 )
    _InterlockedAdd64(&qword_1C02095B0, 1uLL);
  if ( (v4 & 0x200) != 0 )
    _InterlockedAdd64(&qword_1C02095B8, 1uLL);
  if ( (v4 & 0x400) != 0 )
    _InterlockedAdd64(&qword_1C02095C0, 1uLL);
  if ( (v4 & 0x800) != 0 )
    _InterlockedAdd64(&qword_1C02095C8, 1uLL);
  if ( (v4 & 0x1000) != 0 )
    _InterlockedAdd64(&qword_1C02095D0, 1uLL);
  if ( (v4 & 0x2000) != 0 )
    _InterlockedAdd64(&qword_1C02095D8, 1uLL);
  if ( (v4 & 0x4000) != 0 )
    _InterlockedAdd64(&qword_1C02095E0, 1uLL);
  return result;
}
