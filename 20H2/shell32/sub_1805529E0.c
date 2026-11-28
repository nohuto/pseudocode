/*
 * XREFs of sub_1805529E0 @ 0x1805529E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800ABA7C @ 0x1800ABA7C (sub_1800ABA7C.c)
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18054A16C @ 0x18054A16C (sub_18054A16C.c)
 *     sub_180551EF8 @ 0x180551EF8 (sub_180551EF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805529E0(__int64 a1, UINT a2, const GUID *a3, const IID *a4, void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r13
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  __int64 v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // r9
  IUnknown *v21; // rdi
  __int64 v23; // [rsp+20h] [rbp-81h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)sub_180551EF8(a1, a2);
  v10 = v9;
  *ppvOut = 0LL;
  if ( v9 )
  {
    v11 = *v9;
    if ( *v9 )
    {
      if ( a3 )
        Service = IUnknown_QueryService(v11, a3, a4, ppvOut);
      else
        Service = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v11->lpVtbl->QueryInterface)(
                    v11,
                    a4,
                    ppvOut);
      v13 = Service;
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 < 0 && ((_BYTE)v10[1] & 8) != 0 )
    {
      v14 = *(_QWORD *)&a4->Data1 - 0x11D1E138EE1F7637LL;
      if ( *(_QWORD *)&a4->Data1 == 0x11D1E138EE1F7637LL )
        v14 = *(_QWORD *)a4->Data4 + 0x2FE726B03FFF867DLL;
      if ( !v14 )
      {
        HIDWORD(v23) = HIDWORD(ppvOut);
        v13 = sub_1800AC554(a1, a2, 7u);
        if ( v13 )
        {
          v13 = -2147024882;
          memset(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(*(HMENU *)(a1 + 320), a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v15 = sub_180040F50(0x160uLL);
              v16 = v15 ? sub_1800ABA7C(v15) : 0LL;
              v17 = (unsigned __int64)(v16 + 28) & -(__int64)(v16 != 0LL);
              if ( v17 )
              {
                v18 = *(_QWORD *)(a1 + 40);
                v19 = *(_DWORD *)(v18 + 244);
                v20 = a2;
                if ( v19 != -1 )
                  v20 = v19;
                LODWORD(v23) = 0x10000000;
                v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v17 + 24LL))(
                        v17,
                        *(_QWORD *)(v18 + 288),
                        a2,
                        v20,
                        v23);
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v17 + 56LL))(
                          v17,
                          mii.hSubMenu,
                          *(_QWORD *)(a1 + 296),
                          268435457LL);
                  if ( v13 >= 0 )
                    v13 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))v17)(v17, a4, ppvOut);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
          }
        }
        v21 = (IUnknown *)*ppvOut;
        if ( *ppvOut )
        {
          sub_180071A98((__int64 *)v10);
          *v10 = v21;
          ((void (__fastcall *)(IUnknown *))v21->lpVtbl->AddRef)(v21);
          IUnknown_Exec(*ppvOut, &stru_1805FAF98, 17LL);
          IUnknown_Exec(*ppvOut, &stru_1805FAF98, 18LL);
          sub_18054A16C(a1, (__int64)*ppvOut);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v13;
}
