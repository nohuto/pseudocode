/*
 * XREFs of sub_1804AB760 @ 0x1804AB760
 * Callers:
 *     sub_1804AA164 @ 0x1804AA164 (sub_1804AA164.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180368CA0 @ 0x180368CA0 (sub_180368CA0.c)
 *     sub_1803693C8 @ 0x1803693C8 (sub_1803693C8.c)
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804AB760(__int64 a1, LARGE_INTEGER a2, __int64 a3, int a4, _QWORD *a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int16 v16; // [rsp+48h] [rbp-39h] BYREF
  int v17; // [rsp+50h] [rbp-31h]
  void *ppv; // [rsp+60h] [rbp-21h] BYREF
  LPVOID v19; // [rsp+68h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+7h] BYREF

  *a5 = 0LL;
  v9 = -2147024809;
  if ( a2.QuadPart || a3 )
  {
    v9 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
    if ( v9 >= 0 )
    {
      if ( a3 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)a3 + 24LL))(
               a3,
               0LL,
               0LL,
               &pv,
               0LL,
               &v19);
        if ( v9 >= 0 )
        {
          o__wcsupr(v19);
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &rpkey,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_18064FBC8,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)v19;
          v9 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &stru_180607BF8,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)pv;
          v9 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_180647E28,
                 &pvar);
          if ( v9 < 0 )
            goto LABEL_14;
          v11 = a4 == 1;
          if ( !a4 )
          {
            *(_QWORD *)&pvar.vt = 0LL;
            pvar.hVal.QuadPart = 0x8000400500000000uLL;
            v9 = sub_180391074(v10, (const WCHAR *)v19, &v15);
            CoTaskMemFree(0LL);
            if ( v9 < 0 )
            {
LABEL_14:
              CoTaskMemFree(pv);
              CoTaskMemFree(v19);
              goto LABEL_17;
            }
            v11 = v15 & 1;
          }
          pvar.vt = 19;
          pvar.lVal = ((v11 ^ 1) << 15) | 0xB0040000;
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &xmmword_180607BE0,
                 &pvar);
          goto LABEL_14;
        }
      }
      else
      {
        pvar.vt = 31;
        pvar.hVal = a2;
        v9 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &stru_180607BF8,
               &pvar);
        if ( v9 >= 0 )
        {
          v16 = 19;
          v17 = -1341915136;
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &xmmword_180607BE0,
                 &v16);
LABEL_17:
          if ( v9 >= 0 )
          {
            if ( (int)sub_1803693C8(a1 + 56, *(const ITEMIDLIST **)(a1 + 96), v12, &v19) >= 0 )
            {
              v9 = (**(__int64 (__fastcall ***)(void *, const IID *, LPVOID *))ppv)(ppv, &stru_1805F69D8, &pv);
              if ( v9 >= 0 )
              {
                pvar.vt = 0;
                v9 = sub_180368CA0(
                       (__int64)&pvar,
                       (__int64)&off_1805D9DE0,
                       v13,
                       (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v19);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)pv + 32LL))(
                         pv,
                         L"HomeGroupUserFolderCapabilities",
                         &pvar);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                PropVariantClear(&pvar);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
            }
            if ( v9 >= 0 )
              v9 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F4710, a5);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v9;
}
