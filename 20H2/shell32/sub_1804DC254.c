/*
 * XREFs of sub_1804DC254 @ 0x1804DC254
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 *     sub_1804DBA84 @ 0x1804DBA84 (sub_1804DBA84.c)
 *     sub_1804DC15C @ 0x1804DC15C (sub_1804DC15C.c)
 *     sub_1804DD30C @ 0x1804DD30C (sub_1804DD30C.c)
 */

__int64 __fastcall sub_1804DC254(__int64 a1, IStream *a2, char a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  RECT *v9; // r12
  int v10; // esi
  HRESULT v11; // eax
  int v13; // edi
  char v14; // si
  LPVOID v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  int pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v8 = 0LL;
    v9 = 0LL;
    v16 = 0LL;
    if ( pv > 0 )
    {
      v6 = sub_1804DD30C(a2, &v16);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)v15 != (_DWORD)v7 )
            v6 = -2147467259;
          if ( v6 >= 0 )
          {
            v9 = (RECT *)sub_180112360(saturated_mul(v7, 0x10uLL));
            if ( !v9 )
              v6 = -2147024882;
          }
        }
      }
      v10 = 0;
      if ( v6 < 0 )
        goto LABEL_18;
      do
      {
        if ( v10 >= (int)v7 )
          break;
        v11 = sub_1804DC15C(a2, (__int64)&v9[v10++]);
        v6 = v11;
      }
      while ( v11 >= 0 );
      v8 = v16;
    }
    if ( v6 >= 0 && a3 )
    {
      if ( (_DWORD)v7 )
      {
        v13 = v7 - 1;
        v14 = 0;
        if ( v13 >= 0 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v15 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 64LL))(
                   v8,
                   (unsigned int)v13,
                   &v17);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v17 + 40LL))(
                     v17,
                     2147844096LL,
                     &v15);
              if ( v6 < 0 )
              {
                v15 = 0LL;
                v6 = 0;
              }
            }
            if ( v13 )
            {
              if ( *(_BYTE *)(a1 + 1086) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
              {
                v6 = 1;
              }
              else if ( v15 )
              {
                if ( *(_WORD *)v15 )
                {
                  v6 = sub_1804DBA84(*(_QWORD *)(a1 + 1048), &v9[v13], (const WCHAR *)v15);
                  if ( v6 >= 0 )
                    v14 = 1;
                }
              }
            }
            else if ( !v14 )
            {
              v6 = sub_1804DB750(a1 + 32, 0LL, (const WCHAR *)v15);
            }
            CoTaskMemFree(v15);
            sub_180071A98(&v17);
            if ( --v13 < 0 )
              break;
            v8 = v16;
          }
        }
      }
      else
      {
        v6 = sub_1804DB750(a1 + 32, 0LL, 0LL);
      }
    }
LABEL_18:
    sub_1800687A0(v9);
  }
  return (unsigned int)v6;
}
