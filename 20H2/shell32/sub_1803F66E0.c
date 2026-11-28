/*
 * XREFs of sub_1803F66E0 @ 0x1803F66E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802703F4 @ 0x1802703F4 (sub_1802703F4.c)
 *     sub_1803F56DC @ 0x1803F56DC (sub_1803F56DC.c)
 *     sub_1803F6108 @ 0x1803F6108 (sub_1803F6108.c)
 *     sub_1803F621C @ 0x1803F621C (sub_1803F621C.c)
 *     sub_180574854 @ 0x180574854 (sub_180574854.c)
 *     sub_1805748D4 @ 0x1805748D4 (sub_1805748D4.c)
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 *     sub_180574F20 @ 0x180574F20 (sub_180574F20.c)
 *     sub_1805750D0 @ 0x1805750D0 (sub_1805750D0.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall sub_1803F66E0(__int64 a1)
{
  HRESULT v2; // ebx
  char v3; // r15
  unsigned int v4; // eax
  unsigned int i; // r14d
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // r8
  const WCHAR *v9; // rcx
  void (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // rsi
  PWSTR v11; // rcx
  PWSTR v12; // rcx
  PWSTR v13; // rcx
  PWSTR v14; // rcx
  PROPERTYKEY v16; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR v17; // [rsp+58h] [rbp-B0h] BYREF
  void *v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp-A0h] BYREF
  PWSTR v20; // [rsp+70h] [rbp-98h] BYREF
  PWSTR v21; // [rsp+78h] [rbp-90h] BYREF
  PWSTR value; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h] BYREF
  PROPERTYKEY ppropkey; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp-60h] BYREF
  CHAR *v26; // [rsp+B8h] [rbp-50h]
  CHAR pszDst[72]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v28[6]; // [rsp+158h] [rbp+50h] BYREF

  value = 0LL;
  v2 = PSPropertyBag_ReadStrAlloc(*(IPropertyBag **)(a1 + 136), L"Property", &value);
  if ( v2 >= 0 )
  {
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v17 = 0LL;
      if ( PSPropertyBag_ReadStrAlloc(*(IPropertyBag **)(a1 + 136), L"VerbToInvoke", &v17) < 0 )
      {
        v3 = 0;
        PSPropertyBag_ReadStrAlloc(*(IPropertyBag **)(a1 + 136), L"VerbToInvokeIfSupported", &v17);
      }
      else
      {
        v3 = 1;
      }
      v21 = 0LL;
      PSPropertyBag_ReadStrAlloc(*(IPropertyBag **)(a1 + 136), L"Class", &v21);
      v20 = 0LL;
      PSPropertyBag_ReadStrAlloc(*(IPropertyBag **)(a1 + 136), L"SQMDataId", &v20);
      if ( v20 )
      {
        v4 = o__wtoi(v20);
        if ( v4 )
          WinSqmIncrementDWORD(0LL, v4, 1LL);
      }
      v2 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)sub_1803F6108(a1) )
        {
          v11 = v20;
          v20 = 0LL;
          CoTaskMemFree(v11);
          v12 = v21;
          v21 = 0LL;
          CoTaskMemFree(v12);
          v13 = v17;
          v17 = 0LL;
          CoTaskMemFree(v13);
          goto LABEL_29;
        }
        v19 = 0LL;
        sub_18001D3AC((__int64 *)&v19);
        if ( (int)sub_1803F56DC(a1, i, v6, &v19) >= 0 )
          break;
LABEL_26:
        v2 = 1;
LABEL_27:
        sub_18001D3AC((__int64 *)&v19);
      }
      v23 = 0LL;
      v7 = sub_1802703F4((__int64)&v23, v19, 0, (__int64)&ppropkey, 1u);
      if ( v7 < 0 )
      {
LABEL_25:
        sub_180026244(&v23);
        if ( v7 >= 0 )
          goto LABEL_27;
        goto LABEL_26;
      }
      v18 = 0LL;
      sub_18001DEC0((__int64 *)&v18);
      v16 = ppropkey;
      v7 = sub_1803F621C(&v23, (__int64)&v16, v8, &v18);
      if ( v7 < 0 )
      {
LABEL_24:
        sub_18001DEC0((__int64 *)&v18);
        goto LABEL_25;
      }
      sub_180574854(v25);
      if ( v21 )
        sub_1805750D0(v25);
      v9 = v17;
      if ( v17 )
      {
        if ( v3 )
        {
LABEL_20:
          SHUnicodeToAnsi(v9, pszDst, 64);
          v26 = pszDst;
          goto LABEL_21;
        }
        if ( (unsigned __int8)sub_180574F20(v18, v17) )
        {
          v9 = v17;
          goto LABEL_20;
        }
      }
LABEL_21:
      v10 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40);
      sub_180071A98(v28);
      if ( v10 )
        (**v10)(v10, &iid, v28);
      v7 = sub_180574984(v25);
      sub_1805748D4(v25);
      goto LABEL_24;
    }
  }
LABEL_29:
  v14 = value;
  value = 0LL;
  CoTaskMemFree(v14);
  return (unsigned int)v2;
}
