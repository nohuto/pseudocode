/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18010E9CC
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FFB94 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180109EF0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800AD674 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x18010E4AC (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x18010E660 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x180110070 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x18011038C (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x180110558 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 */

__int64 __fastcall GetConnectionIPInfo(const struct _GUID *a1, wchar_t *a2)
{
  signed int LastError; // eax
  signed int AdapterAdressList; // edi
  unsigned __int8 *i; // r14
  ConnectionIPInfo *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  ConnectionIPInfo *v8; // rsi
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *j; // r15
  __int64 k; // r15
  __int64 m; // r15
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  _QWORD *v17; // r15
  STRSAFE_LPWSTR v18; // r13
  unsigned __int64 v19; // r9
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  unsigned int n; // r15d
  __int64 v23; // rax
  unsigned __int16 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int16 *v27; // rdx
  __int64 v28; // rax
  char *v29; // r9
  unsigned __int16 v30; // cx
  unsigned __int16 *v31; // rax
  size_t MaxCountInBytes; // [rsp+20h] [rbp-148h]
  size_t MaxCountInBytesa; // [rsp+20h] [rbp-148h]
  size_t MaxCountInBytesb; // [rsp+20h] [rbp-148h]
  STRSAFE_LPWSTR v36; // [rsp+30h] [rbp-138h] BYREF
  size_t PtNumOfCharConverted; // [rsp+38h] [rbp-130h] BYREF
  signed int v38; // [rsp+40h] [rbp-128h]
  LPVOID pv; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int8 *v40; // [rsp+50h] [rbp-118h]
  ConnectionIPInfo *v41; // [rsp+58h] [rbp-110h]
  wchar_t *v42; // [rsp+60h] [rbp-108h]
  __int64 v43; // [rsp+68h] [rbp-100h]
  size_t Buffer; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 v45[4]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v46; // [rsp+80h] [rbp-E8h]
  __int64 v47; // [rsp+88h] [rbp-E0h]
  char v48; // [rsp+90h] [rbp-D8h]
  char Dst[48]; // [rsp+B0h] [rbp-B8h] BYREF
  wchar_t Src[40]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v51; // [rsp+130h] [rbp-38h] BYREF

  v43 = -2LL;
  v36 = a2;
  v42 = a2;
  *(_QWORD *)a2 = 0LL;
  if ( StringFromGUID2(a1, (LPOLESTR)Src, 39) )
  {
    PtNumOfCharConverted = 0LL;
    if ( !wcstombs_s(&PtNumOfCharConverted, Dst, 0x27uLL, Src, 0x26uLL) )
      goto LABEL_6;
  }
  LastError = GetLastError();
  AdapterAdressList = LastError;
  if ( LastError > 0 )
    AdapterAdressList = (unsigned __int16)LastError | 0x80070000;
  if ( AdapterAdressList >= 0 )
  {
LABEL_6:
    pv = 0LL;
    AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
    v38 = AdapterAdressList;
    if ( AdapterAdressList >= 0 && pv )
    {
      for ( i = (unsigned __int8 *)pv; ; i = (unsigned __int8 *)*((_QWORD *)i + 1) )
      {
        v40 = i;
        if ( !i )
          break;
        if ( !strncmp(Dst, *((const char **)i + 2), 0x27uLL) )
        {
          v5 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v5 )
            v8 = ConnectionIPInfo::ConnectionIPInfo(v5);
          else
            v8 = 0LL;
          v41 = v8;
          if ( v8 )
          {
            *((_QWORD *)v8 + 52) = 0LL;
            *((_QWORD *)v8 + 51) = 0LL;
            *((_QWORD *)v8 + 50) = 0LL;
            *((_QWORD *)v8 + 48) = 0LL;
            *((_QWORD *)v8 + 49) = 0LL;
            for ( j = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)i + 3); j; j = j->Next )
              _InsertIPAddress(j, v8);
            for ( k = *((_QWORD *)i + 6); k; k = *(_QWORD *)(k + 8) )
            {
              v7 = *(_QWORD *)(k + 16);
              if ( v7 )
                _InsertAddressToList(v7, (char *)v8 + 240, (char *)v8 + 288);
            }
            for ( m = *((_QWORD *)i + 26); m; m = *(_QWORD *)(m + 8) )
            {
              v7 = *(_QWORD *)(m + 16);
              if ( v7 )
                _InsertAddressToList(v7, (char *)v8 + 144, (char *)v8 + 192);
            }
            v12 = (const unsigned __int16 *)*((_QWORD *)i + 7);
            v13 = -1LL;
            v14 = -1LL;
            do
              ++v14;
            while ( v12[v14] );
            _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v12, v14, MaxCountInBytes, (STRSAFE_LPWSTR *)v8 + 50);
            v17 = (_QWORD *)*((_QWORD *)i + 55);
            v18 = v36;
            while ( 1 )
            {
              PtNumOfCharConverted = (size_t)v17;
              v19 = -1LL;
              if ( !v17 )
                break;
              v36 = 0LL;
              v20 = (const unsigned __int16 *)(v17 + 1);
              do
                ++v19;
              while ( v20[v19] );
              _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v20, v19, MaxCountInBytesa, &v36);
              try
              {
                ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                  (__int64 *)v8 + 42,
                  (__int64)&v36);
              }
              catch ( ATL::CAtlException v51 )
              {
                CoTaskMemFree(v36);
                v13 = -1LL;
                AdapterAdressList = v38;
                i = v40;
                v8 = v41;
                v17 = (_QWORD *)PtNumOfCharConverted;
                v18 = v42;
              }
              v17 = (_QWORD *)*v17;
            }
            v21 = (const unsigned __int16 *)*((_QWORD *)i + 8);
            do
              ++v19;
            while ( v21[v19] );
            _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v21, v19, MaxCountInBytesa, (STRSAFE_LPWSTR *)v8 + 52);
            *(_QWORD *)v45 = 8206LL;
            v46 = 0LL;
            v47 = 0LL;
            v48 = 0;
            for ( n = 0; n < *((_DWORD *)i + 22); ++n )
            {
              if ( n )
              {
                v23 = 25LL;
                v24 = v45;
                do
                {
                  if ( !*v24 )
                    break;
                  ++v24;
                  --v23;
                }
                while ( v23 );
                v25 = v23 ? 25 - v23 : 0LL;
                if ( v23 )
                {
                  v26 = 25 - v25;
                  v27 = &v45[v25];
                  if ( v25 != 25 )
                  {
                    v28 = 2147483646LL;
                    v29 = (char *)((char *)L"-" - (char *)v27);
                    do
                    {
                      if ( !v28 )
                        break;
                      v30 = *(unsigned __int16 *)((char *)v27 + (_QWORD)v29);
                      if ( !v30 )
                        break;
                      *v27++ = v30;
                      --v28;
                      --v26;
                    }
                    while ( v26 );
                  }
                  v31 = v27 - 1;
                  if ( v26 )
                    v31 = v27;
                  *v31 = 0;
                }
              }
              if ( (int)StringCchPrintfW((wchar_t *)&Buffer, 4LL, L"%02X", i[n + 80]) >= 0 )
                StringCchCatW(v45, 25LL, &Buffer);
            }
            do
              ++v13;
            while ( v45[v13] );
            _AllocStringWorker<CTCoAllocPolicy>(
              (unsigned __int64)v45,
              25LL,
              v45,
              v13,
              MaxCountInBytesb,
              (STRSAFE_LPWSTR *)v8 + 51);
            *(_QWORD *)v18 = v8;
          }
          else
          {
            AdapterAdressList = -2147024882;
          }
          goto LABEL_64;
        }
      }
    }
    AdapterAdressList = -2147024894;
LABEL_64:
    CoTaskMemFree(pv);
  }
  return (unsigned int)AdapterAdressList;
}
