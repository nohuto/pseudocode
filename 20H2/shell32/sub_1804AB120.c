/*
 * XREFs of sub_1804AB120 @ 0x1804AB120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_18036A358 @ 0x18036A358 (sub_18036A358.c)
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 *     sub_1804AA164 @ 0x1804AA164 (sub_1804AA164.c)
 *     sub_1804AA610 @ 0x1804AA610 (sub_1804AA610.c)
 */

__int64 __fastcall sub_1804AB120(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        _DWORD *a5,
        LPITEMIDLIST *a6,
        unsigned int *a7)
{
  int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edi
  HLOCAL v15; // r12
  int v16; // r9d
  LPVOID v17; // r15
  ITEMIDLIST *v18; // rdi
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+60h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-11h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v10 = -2147467263;
  if ( (int)sub_180043494(a3, (__int64)L"ParseOriginalItem", (__int64)&stru_1805F46A0, &punk) < 0 )
  {
    v23 = 0LL;
    sub_180043494(a3, (__int64)L"UsersFilesDescription", (__int64)&stru_180605F50, &v23);
    if ( v23 || (unsigned int)sub_18036A358(a3) == 4096 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a4[v13] );
      v14 = v13 + 1;
      v10 = sub_180040420(1LL, v12, 0LL, (unsigned int)(v13 + 1), 1LL, (char **)&hMem);
      if ( v10 >= 0 )
      {
        v15 = hMem;
        pv = a4;
        v10 = sub_1800E37B4((__int64 *)&pv, hMem, v14, 0);
        if ( v10 >= 0 )
        {
          if ( (unsigned int)sub_180278FD0(a3, (__int64)L"GHOSTED:1") )
            v16 = 1;
          else
            v16 = (unsigned int)sub_180278FD0(a3, (__int64)L"GHOSTED:0") ? 2 : (unsigned int)sub_18036A358(a3) == 4096;
          v10 = sub_1804AA164(a1 - 24, (int)v15, v23, v16, &ppidl);
          if ( v10 >= 0 )
          {
            v17 = pv;
            if ( pv )
            {
              v18 = ppidl;
              v10 = sub_1804A9C60(a1, (char *)ppidl, 0LL, (__int64)&stru_1805F47A8, &hMem);
              if ( v10 >= 0 )
              {
                v10 = (*(__int64 (__fastcall **)(HLOCAL, __int64, __int64, LPVOID, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                        hMem,
                        a2,
                        a3,
                        v17,
                        0LL,
                        &pv,
                        a7);
                if ( v10 >= 0 )
                {
                  v10 = sub_18008C0D4(v18, (const ITEMIDLIST *)pv, a6);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
            }
            else
            {
              if ( a7 )
                sub_1804AA610(a1, 1u, &ppidl, a7);
              v18 = 0LL;
              *a6 = ppidl;
            }
            CoTaskMemFree(v18);
          }
        }
        LocalFree(v15);
      }
    }
    sub_1800444F8(&v23);
  }
  else
  {
    v10 = SHGetIDListFromObject(punk, &ppidl);
    if ( v10 >= 0 )
    {
      v11 = sub_180055870(*(unsigned __int16 **)(a1 + 72), &ppidl->mkid.cb, 0);
      if ( v11 && *v11 )
        v10 = sub_1800D0680((char *)v11, a6);
      else
        v10 = -2147467259;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v10;
}
