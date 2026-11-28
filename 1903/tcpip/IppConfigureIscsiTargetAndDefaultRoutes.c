/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B88C
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B997C (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A501C (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFindUnicastRoute @ 0x1C0084258 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, const void *a4)
{
  __int64 v4; // rsi
  __int64 v8; // r9
  int updated; // r9d
  __int64 v10; // rdi
  unsigned __int8 *v11; // rbx
  BOOLEAN v12; // al
  _DEVICE_OBJECT *v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-59h]
  unsigned __int16 v22; // [rsp+50h] [rbp-29h]
  unsigned __int16 v23; // [rsp+54h] [rbp-25h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v26[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v8 = *(_QWORD *)(*a1 + 40);
  v22 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  if ( (char *)v8 == Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, a1, 0, (int)v25, 0, 0LL, 0, 0, 0LL, (__int64)a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v21) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_1392b1a8d46a300304901abbdc6378d8_Traceguids,
      updated,
      v21);
  }
LABEL_10:
  if ( (_DWORD)v4 )
  {
    v10 = 0LL;
    v11 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v12 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54 * v10 + a2 + 102 + 6));
      if ( (v14 == v16) == v12 )
      {
        v17 = 18LL;
        if ( v14 != v16 )
          v17 = 6LL;
        memmove(v25, (const void *)(v15 + v17), v22);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0, (int)v25, 8 * (unsigned __int8)v22, 0LL, 0, 0, 0LL, (__int64)a4) >= 0 )
        {
          LOBYTE(v18) = 8 * v22;
          (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40)
                                                                                                 + 168LL))(
            v25,
            v18,
            0LL,
            0LL,
            v26,
            &v23);
          if ( (int)IppFindUnicastRoute((int)v26, v23, *a1, (int)a1, (__int64)a4, (__int64)&v24) >= 0 )
          {
            v19 = v24;
            *(_BYTE *)(v24 + 141) = 1;
            IppDereferenceRoute(v19);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v13
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_1392b1a8d46a300304901abbdc6378d8_Traceguids,
          *v11);
      }
      ++v10;
      v11 += 54;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
