/*
 * XREFs of sub_1804A5C40 @ 0x1804A5C40
 * Callers:
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043A280 @ 0x18043A280 (sub_18043A280.c)
 *     sub_18043A480 @ 0x18043A480 (sub_18043A480.c)
 *     sub_18043F880 @ 0x18043F880 (sub_18043F880.c)
 *     sub_18043F8D0 @ 0x18043F8D0 (sub_18043F8D0.c)
 *     sub_1804A7730 @ 0x1804A7730 (sub_1804A7730.c)
 *     sub_1804A8044 @ 0x1804A8044 (sub_1804A8044.c)
 *     sub_1804A80F8 @ 0x1804A80F8 (sub_1804A80F8.c)
 */

__int64 __fastcall sub_1804A5C40(__int64 a1, unsigned int a2, int *a3)
{
  int v5; // edi
  int v6; // ecx
  bool v7; // zf
  int v8; // eax
  volatile signed __int32 *v10; // r14
  void *v11; // rbx
  void *v12; // rbx
  CLSID clsid; // [rsp+40h] [rbp-49h] BYREF
  void *ppv; // [rsp+50h] [rbp-39h] BYREF
  int v16; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-29h] BYREF

  v5 = -2147467259;
  v6 = *(_DWORD *)(a1 + 1096) - 1;
  if ( !v6 )
  {
    switch ( a2 )
    {
      case 0x200u:
        return (unsigned int)sub_1804A7730(a1, a3);
      case 0x400u:
        ppv = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 576), 0, 0x20019u, (PHKEY)&ppv) )
        {
          *a3 = 0;
        }
        else
        {
          *a3 = 1;
          RegCloseKey((HKEY)ppv);
        }
        return 0;
      case 0x800u:
        v10 = (volatile signed __int32 *)sub_1801119B0(0x10uLL);
        if ( v10 )
        {
          *((_DWORD *)v10 + 2) = 1;
          *(_QWORD *)v10 = &off_1805C7868;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          ppv = 0LL;
          v5 = sub_18043A280((__int64)v10, a1 + 576, 1u, &ppv);
          if ( v5 >= 0 )
          {
            v11 = ppv;
            v16 = 39;
            v5 = (*(__int64 (__fastcall **)(void *, __int64, _BYTE *, int *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   4LL,
                   v17,
                   &v16);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( v5 >= 0 )
            {
              v5 = sub_18043A280((__int64)v10, (__int64)v17, 2u, &ppv);
              if ( v5 >= 0 )
              {
                v12 = ppv;
                v5 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, a3);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
              }
            }
          }
          sub_18043A480(v10);
        }
        return (unsigned int)v5;
      case 0x2000u:
        *a3 = 0;
        clsid = (CLSID)xmmword_1805F6C18;
        if ( AssocCreate(&clsid, &stru_1805F66C8, &ppv) < 0 )
          return (unsigned int)v5;
        (*(void (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          0LL,
          a1 + 576,
          0LL,
          0LL);
        if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0LL, 4LL) )
          *a3 = 1;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return 0;
    }
    return (unsigned int)-2147024809;
  }
  if ( v6 != 1 )
    return (unsigned int)-2147024809;
  if ( a2 > 0x40 )
  {
    if ( a2 == 128 || a2 == 256 || a2 == 2048 || a2 == 4096 )
      return (unsigned int)sub_1804A80F8(a1);
    v7 = a2 == 0x4000;
LABEL_23:
    if ( v7 )
      return (unsigned int)sub_1804A80F8(a1);
    return (unsigned int)-2147024809;
  }
  switch ( a2 )
  {
    case 0x40u:
    case 1u:
      return (unsigned int)sub_1804A80F8(a1);
    case 4u:
      *a3 = sub_18043F8D0(a1 + 8, 0LL, L"AlwaysShowExt");
      return 0;
    case 8u:
      return (unsigned int)sub_1804A8044(a1, a3);
  }
  if ( a2 != 16 )
  {
    v7 = a2 == 32;
    goto LABEL_23;
  }
  if ( (unsigned int)sub_18043F880(a1 + 8, (__int64)L"DocObject") )
  {
    v5 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  *a3 = v8;
  if ( v5 < 0 )
    return 1;
  return (unsigned int)v5;
}
