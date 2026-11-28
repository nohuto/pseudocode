/*
 * XREFs of sub_180496DD0 @ 0x180496DD0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267B60 @ 0x180267B60 (sub_180267B60.c)
 *     sub_18027687C @ 0x18027687C (sub_18027687C.c)
 *     sub_180497240 @ 0x180497240 (sub_180497240.c)
 */

__int64 __fastcall sub_180496DD0(unsigned __int16 *a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // ebp
  int v8; // esi
  unsigned __int16 *v10; // [rsp+30h] [rbp-48h] BYREF
  char dwItem1[8]; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0;
  v6 = 9;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 72) + 176LL)
    && (LODWORD(v10) = 2 * a3,
        (*(unsigned int (__fastcall **)(unsigned __int16 *, const wchar_t *, _QWORD, WCHAR *, unsigned __int16 **))(*(_QWORD *)a1 + 88LL))(
          a1,
          L"_Autorun\\DefaultIcon",
          0LL,
          a2,
          &v10))
    || (unsigned int)sub_18027687C(a1, a2, a3, 1) )
  {
    v6 = PathParseIconLocationW(a2);
    LODWORD(v10) = v6;
  }
  else
  {
    if ( (unsigned int)sub_180497240(a1) )
      v6 = 10;
    LODWORD(v10) = v6;
  }
  if ( !*a2 )
  {
    sub_180267B60(v6, a2, a3, &v10);
    v6 = (unsigned int)v10;
  }
  if ( !*((_DWORD *)a1 + 150) )
  {
    *((_DWORD *)a1 + 150) = 1;
LABEL_20:
    *((_DWORD *)a1 + 151) = v6;
    return v6;
  }
  if ( v6 != *((_DWORD *)a1 + 151) )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= 26 )
        break;
      if ( (int)sub_1800FCD18((unsigned int)v8, (__int64 *)&v10) >= 0 )
      {
        if ( v10 == a1 )
        {
          v7 = 1;
          api_ms_win_shcore_path_l1_1_0_172(dwItem1, (unsigned int)v8);
          SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
        }
        else
        {
          v7 = 0;
        }
      }
      ++v8;
    }
    while ( !v7 );
    goto LABEL_20;
  }
  return v6;
}
