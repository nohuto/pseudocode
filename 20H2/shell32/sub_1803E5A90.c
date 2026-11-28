/*
 * XREFs of sub_1803E5A90 @ 0x1803E5A90
 * Callers:
 *     sub_1803E423C @ 0x1803E423C (sub_1803E423C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1803E375C @ 0x1803E375C (sub_1803E375C.c)
 *     sub_1803E4524 @ 0x1803E4524 (sub_1803E4524.c)
 *     sub_1803E4A90 @ 0x1803E4A90 (sub_1803E4A90.c)
 *     sub_1803E4D6C @ 0x1803E4D6C (sub_1803E4D6C.c)
 *     sub_1803E5A10 @ 0x1803E5A10 (sub_1803E5A10.c)
 *     sub_1805646AC @ 0x1805646AC (sub_1805646AC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803E5A90(__int64 a1, const WCHAR *a2, const WCHAR *a3, void **a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, void **); // rdi
  HSTRING_HEADER *v17; // rax
  char v19; // [rsp+40h] [rbp-79h] BYREF
  int v20; // [rsp+44h] [rbp-75h] BYREF
  const WCHAR *v21; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-41h] BYREF
  PWSTR ppszDisplay; // [rsp+80h] [rbp-39h] BYREF
  __int64 v27; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h]
  PROPERTYKEY key; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-9h] BYREF

  *a4 = 0LL;
  v8 = sub_1805646AC(a2, &key);
  if ( v8 >= 0 )
  {
    if ( !(unsigned int)sub_18007C2F8((__int64)&key, (__int64)&stru_1805F8E78) )
    {
      if ( !(unsigned int)sub_18007C2F8((__int64)&key, (__int64)&unk_180602480) )
      {
        propvar.vt = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, PROPVARIANT *, unsigned int *))(**(_QWORD **)(a1 + 152) + 24LL))(
               *(_QWORD *)(a1 + 152),
               0LL,
               &key,
               &propvar,
               &v25);
        if ( v8 >= 0 )
        {
          if ( !a3 || CompareStringOrdinal(a3, -1, L"formatdisplay", -1, 1) != 2 )
            goto LABEL_25;
          ppszDisplay = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          sub_1800B14A0((__int64)&ppszDisplay);
          v27 = -1LL;
          v28 = -1LL;
          v8 = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( v8 >= 0 )
          {
            v24 = 0LL;
            v23 = 0LL;
            sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
            v8 = sub_18029C274(v23, &v24);
            if ( v8 >= 0 )
            {
              v15 = v24;
              v16 = *(__int64 (__fastcall **)(__int64, PVOID, void **))(*(_QWORD *)v24 + 144LL);
              v21 = ppszDisplay;
              v17 = sub_1800AD8A4(&hstringHeader, &v21);
              v8 = v16(v15, v17[1].Reserved.Reserved1, a4);
            }
            sub_18001D3AC(&v24);
          }
          sub_1800B14A0((__int64)&ppszDisplay);
          if ( v8 < 0 )
LABEL_25:
            v8 = PropVariantToWinRTPropertyValue(&propvar, &stru_1805F4598, a4);
        }
        PropVariantClear(&propvar);
LABEL_27:
        if ( v8 >= 0 )
          return (unsigned int)v8;
        goto LABEL_28;
      }
      if ( a3 )
        v14 = o__wtoi(a3);
      else
        v14 = 32;
      v13 = sub_1803E4524(a1, v14, a4);
LABEL_16:
      v8 = v13;
      goto LABEL_27;
    }
    v8 = sub_1803E4A90(v9, (__int64)a3, &v25, &v20, &v24, (bool *)&v19, &v21);
    if ( v8 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 216);
      v11 = v20;
      v12 = (int)v21;
      if ( (_DWORD)v21 != v10 || v20 != *(_DWORD *)(a1 + 220) )
      {
        if ( v10 || *(_DWORD *)(a1 + 220) )
          sub_1803E4D6C(a1);
        *(_DWORD *)(a1 + 216) = v12;
        *(_DWORD *)(a1 + 220) = v11;
      }
      v13 = sub_1803E375C(a1, v25, v11, v24, v19, v12, a4);
      goto LABEL_16;
    }
  }
LABEL_28:
  if ( CompareStringOrdinal(a2, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return (unsigned int)sub_1803E5A10(a1, a4);
  return (unsigned int)v8;
}
