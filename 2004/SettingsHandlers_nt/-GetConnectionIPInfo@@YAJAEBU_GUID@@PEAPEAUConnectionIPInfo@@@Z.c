/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AC180
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AFAC (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A7194 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800ABD14 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800ABDC4 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800ABFF0 (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x1800AC504 (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800AD750 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetConnectionIPInfo(const struct _GUID *a1, struct ConnectionIPInfo **a2)
{
  signed int LastError; // eax
  signed int AdapterAdressList; // edi
  void *v4; // r12
  unsigned __int8 *v5; // rsi
  ConnectionIPInfo *v6; // rax
  ConnectionIPInfo *v7; // r14
  unsigned __int16 **v8; // r13
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *i; // r15
  __int64 j; // r15
  __int64 v11; // rcx
  __int64 k; // r15
  __int64 v13; // rcx
  IMalloc *m; // r15
  __int64 n; // r15
  LPVOID pv; // [rsp+30h] [rbp-148h] BYREF
  size_t PtNumOfCharConverted; // [rsp+38h] [rbp-140h] BYREF
  signed int v19; // [rsp+40h] [rbp-138h]
  unsigned __int16 *v20; // [rsp+48h] [rbp-130h] BYREF
  unsigned __int8 *v21; // [rsp+50h] [rbp-128h]
  ConnectionIPInfo *v22; // [rsp+58h] [rbp-120h]
  struct ConnectionIPInfo **v23; // [rsp+60h] [rbp-118h]
  struct ConnectionIPInfo **v24; // [rsp+68h] [rbp-110h]
  unsigned __int16 **v25; // [rsp+70h] [rbp-108h]
  unsigned __int16 **v26; // [rsp+78h] [rbp-100h]
  __int64 v27; // [rsp+80h] [rbp-F8h]
  wchar_t Buffer; // [rsp+88h] [rbp-F0h] BYREF
  unsigned __int16 v29[8]; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-D8h]
  char v31; // [rsp+A8h] [rbp-D0h]
  char Dst[40]; // [rsp+C8h] [rbp-B0h] BYREF
  wchar_t Src[40]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v34; // [rsp+140h] [rbp-38h] BYREF

  v27 = -2LL;
  v23 = a2;
  v24 = a2;
  *a2 = 0LL;
  if ( StringFromGUID2(a1, (LPOLESTR)Src, 39) )
  {
    PtNumOfCharConverted = 0LL;
    if ( !wcstombs_s(&PtNumOfCharConverted, Dst, 0x27uLL, Src, 0x26uLL) )
      goto LABEL_6;
  }
  LastError = GetLastError();
  AdapterAdressList = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    AdapterAdressList = LastError;
  if ( AdapterAdressList >= 0 )
  {
LABEL_6:
    pv = 0LL;
    AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
    v19 = AdapterAdressList;
    v4 = pv;
    if ( AdapterAdressList < 0 || !pv )
      goto LABEL_41;
    v5 = (unsigned __int8 *)pv;
    do
    {
      if ( !strncmp(Dst, *((const char **)v5 + 2), 0x27uLL) )
        break;
      v5 = (unsigned __int8 *)*((_QWORD *)v5 + 1);
    }
    while ( v5 );
    v21 = v5;
    if ( v5 )
    {
      v6 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
        v7 = ConnectionIPInfo::ConnectionIPInfo(v6);
      else
        v7 = 0LL;
      v22 = v7;
      if ( v7 )
      {
        v8 = (unsigned __int16 **)((char *)v7 + 416);
        v25 = (unsigned __int16 **)((char *)v7 + 416);
        *((_QWORD *)v7 + 52) = 0LL;
        v26 = (unsigned __int16 **)((char *)v7 + 408);
        *((_QWORD *)v7 + 51) = 0LL;
        *((_QWORD *)v7 + 50) = 0LL;
        *((_QWORD *)v7 + 48) = 0LL;
        *((_QWORD *)v7 + 49) = 0LL;
        for ( i = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)v5 + 3); i; i = i->Next )
          _InsertIPAddress(i, v7);
        for ( j = *((_QWORD *)v5 + 6); j; j = *(_QWORD *)(j + 8) )
        {
          v11 = *(_QWORD *)(j + 16);
          if ( v11 )
            _InsertAddressToList(v11, (__int64)v7 + 240, (__int64)v7 + 288);
        }
        for ( k = *((_QWORD *)v5 + 26); k; k = *(_QWORD *)(k + 8) )
        {
          v13 = *(_QWORD *)(k + 16);
          if ( v13 )
            _InsertAddressToList(v13, (__int64)v7 + 144, (__int64)v7 + 192);
        }
        CoAllocString(*((IMalloc **)v5 + 7), (unsigned __int16 **)v7 + 50);
        for ( m = (IMalloc *)*((_QWORD *)v5 + 55); ; m = (IMalloc *)m->__vftable )
        {
          PtNumOfCharConverted = (size_t)m;
          if ( !m )
            break;
          v20 = 0LL;
          CoAllocString(m + 1, &v20);
          try
          {
            ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((char *)v7 + 336, &v20);
          }
          catch ( ATL::CAtlException v34 )
          {
            CoTaskMemFree(v20);
            AdapterAdressList = v19;
            v4 = pv;
            v5 = v21;
            v7 = v22;
            m = (IMalloc *)PtNumOfCharConverted;
            v23 = v24;
            v8 = v25;
            continue;
          }
        }
        CoAllocString(*((IMalloc **)v5 + 8), v8);
        *(_OWORD *)v29 = 0LL;
        v30 = 0LL;
        v31 = 0;
        v29[0] = 8206;
        for ( n = 0LL; (unsigned int)n < *((_DWORD *)v5 + 22); n = (unsigned int)(n + 1) )
        {
          if ( (_DWORD)n )
            StringCchCatW(v29, 25LL, (char *)L"-");
          if ( (int)StringCchPrintfW(&Buffer, 4LL, L"%02X", v5[n + 80]) >= 0 )
            StringCchCatW(v29, 25LL, (char *)&Buffer);
        }
        CoAllocString((IMalloc *)v29, v26);
        *v23 = v7;
      }
      else
      {
        AdapterAdressList = -2147024882;
      }
    }
    else
    {
LABEL_41:
      AdapterAdressList = -2147024894;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)AdapterAdressList;
}
