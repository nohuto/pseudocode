/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00E4FEC
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00DB0F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00E4EF0 (Ipv6pCreatePublicAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall Ipv6pGenerateLinkLayerSuffixAddress(
        _QWORD *a1,
        const void *a2,
        unsigned __int8 a3,
        int a4,
        _QWORD *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  bool v10; // cl
  __int64 v11; // rax
  _BYTE *v12; // rbp
  unsigned __int64 v13; // rdi
  size_t v14; // rdi
  int v15; // ebp
  unsigned __int8 v17; // cl
  __int64 v18; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-70h] BYREF
  int v20; // [rsp+58h] [rbp-60h]
  _BYTE Src[16]; // [rsp+60h] [rbp-58h] BYREF

  v8 = 128;
  v9 = *(_QWORD *)(*a1 + 40LL);
  *a5 = 0LL;
  a5[1] = 0LL;
  v18 = 0LL;
  v19[0] = 0LL;
  v19[1] = 0LL;
  v20 = 0;
  v10 = *(_BYTE *)(v9 + 19712) && (*(_DWORD *)(a1[5] + 36LL) & 0x80) != 0;
  v11 = a1[5];
  v12 = a1 + 66;
  v13 = a3;
  if ( !v10 )
  {
    v8 = *(unsigned __int8 *)(v11 + 11);
    v14 = (unsigned __int64)a3 >> 3;
LABEL_15:
    memmove(a5, a2, v14);
    memmove((char *)a5 - (v8 >> 3) + 16, v12, v8 >> 3);
    return 0LL;
  }
  memmove(&v18, a1 + 66, (unsigned __int64)*(unsigned __int8 *)(v11 + 11) >> 3);
  v14 = v13 >> 3;
  memmove(v19, a2, v14);
  v20 = a4;
  v15 = BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, &v18, 28, Src, 16);
  if ( v15 >= 0 )
  {
    v12 = Src;
    v17 = *(_BYTE *)(a1[5] + 11LL);
    if ( v17 < 0x80u )
      v8 = v17;
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_20ff9db01f153dd40fa376195d66f090_Traceguids);
  }
  return (unsigned int)v15;
}
