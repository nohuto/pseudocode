/*
 * XREFs of sub_18045C120 @ 0x18045C120
 * Callers:
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802136A0 @ 0x1802136A0 (sub_1802136A0.c)
 *     sub_18045BBE4 @ 0x18045BBE4 (sub_18045BBE4.c)
 *     sub_18045BC54 @ 0x18045BC54 (sub_18045BC54.c)
 *     sub_18045C418 @ 0x18045C418 (sub_18045C418.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045C120(const ITEMIDLIST *a1, const ITEMIDLIST *a2, __int64 *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // edi
  int v11; // eax
  __int64 v12; // rdi
  const ITEMIDLIST *v13; // rbx
  const ITEMIDLIST *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v18; // [rsp+60h] [rbp-29h] BYREF
  __int64 v19; // [rsp+68h] [rbp-21h] BYREF
  __int64 v20; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-11h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-9h] BYREF
  int v23; // [rsp+94h] [rbp+Bh]
  int v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+9Ch] [rbp+13h]

  v6 = 0;
  if ( (int)sub_1802136A0(a3[4]) >= 0 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64, const ITEMIDLIST *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[1]
                                                                                                 + 64LL))(
      a3[1],
      a1,
      *a3,
      0LL,
      &stru_1805FB728,
      &v20);
    v19 = 0LL;
    (*(void (__fastcall **)(__int64, const ITEMIDLIST *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[2]
                                                                                                 + 64LL))(
      a3[2],
      a2,
      *a3,
      0LL,
      &stru_1805FB728,
      &v19);
    if ( v20 && v19 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a3[3] + 32LL))(
             a3[3],
             1LL,
             &unk_180645378,
             &v18) < 0 )
        goto LABEL_26;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v21) >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v21 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v18 + 32LL))(v18, v7, &propkey) >= 0 )
          {
            if ( v25 == -1 || (v24 & 0x10400) != 0 || (v24 & 0x200) != 0 && (v21 > 1 || (v24 & 0x60) != 0) )
            {
              if ( !v7 && (v24 & 0x800) == 0 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
                v6 = sub_18045C418((IShellFolder *)*a3);
              }
              if ( !v6 )
              {
                v12 = a3[3];
                v13 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
                v14 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
                v6 = sub_18045BC54((IShellFolder *)*a3, a3[1], a3[2], a1, a2, v14, v13, &propkey, v23, v12, v24 & 0x400);
              }
            }
            else
            {
              v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
              v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
              v10 = v23;
              v11 = sub_18045BBE4(*a3, v25, v9, v8);
              if ( v11 < 0 )
              {
                v6 = -1;
              }
              else
              {
                v6 = -(__int16)v11;
                if ( v10 != -1 )
                  v6 = (__int16)v11;
              }
            }
          }
          ++v7;
        }
        while ( !v6 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !v6 )
      {
LABEL_26:
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
        v6 = (__int16)sub_18045BBE4(*a3, 0, v16, v15);
      }
    }
    sub_1800E2310(&v19);
    sub_1800E2310(&v20);
  }
  return v6;
}
