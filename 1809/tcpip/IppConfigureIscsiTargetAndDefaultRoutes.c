/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0179DB0
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B40F0 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A35AC (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFindUnicastRoute @ 0x1C009EE48 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, const void *a4)
{
  __int64 v4; // r14
  __int64 v6; // rax
  __int64 v10; // r9
  int updated; // r9d
  __int64 v12; // rdi
  unsigned __int8 *v13; // rbx
  BOOLEAN v14; // al
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-59h]
  unsigned __int16 v23; // [rsp+50h] [rbp-29h]
  unsigned __int16 v24; // [rsp+54h] [rbp-25h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  v26[0] = 0LL;
  v26[1] = 0LL;
  v6 = *a1;
  v10 = *(_QWORD *)(v6 + 40);
  v23 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( (char *)v10 == Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, a1, 0, (int)v26, 0, 0LL, 0, 0, 0LL, (__int64)a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v22) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids,
      updated,
      v22);
  }
LABEL_10:
  if ( (_DWORD)v4 )
  {
    v12 = 0LL;
    v13 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v14 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54 * v12 + a2 + 102 + 6));
      if ( (v15 == v17) == v14 )
      {
        v18 = 18LL;
        if ( v15 != v17 )
          v18 = 6LL;
        memmove(v26, (const void *)(v16 + v18), v23);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)v26, 8 * (unsigned __int8)v23, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v19) = 8 * v23;
          (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40)
                                                                                                 + 176LL))(
            v26,
            v19,
            0LL,
            0LL,
            v27,
            &v24);
          if ( (int)IppFindUnicastRoute((int)v27, v24, *a1, (int)a1, (__int64)a4, (__int64)&v25) >= 0 )
          {
            v20 = v25;
            *(_BYTE *)(v25 + 141) = 1;
            IppDereferenceRoute(v20);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids,
          *v13);
      }
      ++v12;
      v13 += 54;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
