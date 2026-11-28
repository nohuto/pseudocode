/*
 * XREFs of sub_1803DE900 @ 0x1803DE900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802941E0 @ 0x1802941E0 (sub_1802941E0.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1803DE774 @ 0x1803DE774 (sub_1803DE774.c)
 *     sub_1803E4168 @ 0x1803E4168 (sub_1803E4168.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DE900(__int64 a1, HSTRING a2, _QWORD *a3)
{
  int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-1h]
  __int64 v17; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( (unsigned int)sub_1803DE774(a2) != 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemCount", -1, 1) == 2 )
    {
      v6 = sub_1803E4168(a1 - 40, &v18);
      if ( v6 >= 0 )
      {
        v17 = 0LL;
        v16 = 0LL;
        sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
        v6 = sub_18029C274(v16, &v17);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v17 + 88LL))(v17, v18, a3);
LABEL_10:
        sub_18001D3AC(&v17);
      }
    }
    else
    {
      v8 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v8, -1, L"System_IsLoadingCount", -1, 1) == 2 )
      {
        v17 = 0LL;
        v16 = 0LL;
        sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
        v6 = sub_18029C274(v16, &v17);
        if ( v6 >= 0 )
        {
          LOBYTE(v9) = *(_BYTE *)(a1 + 296);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v17 + 136LL))(v17, v9, a3);
        }
        goto LABEL_10;
      }
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v10, -1, L"System_LiveItemCount", -1, 1) == 2 )
      {
        v12 = *(_QWORD *)(a1 + 136);
        if ( v12 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64 *, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 0LL,
                 1LL,
                 &v18,
                 &v17,
                 v20);
          if ( v6 >= 0 )
          {
            v19 = 0LL;
            v16 = 0LL;
            sub_1800B6C34(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
            v6 = sub_18029C274(v16, &v19);
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v19 + 88LL))(v19, v18, a3);
            sub_18001D3AC(&v19);
            if ( v6 >= 0 )
            {
              v13 = *(_QWORD *)(a1 + 144);
              if ( v13 )
                *(_BYTE *)(v13 + 110) = 1;
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return (unsigned int)sub_1802941E0(v11, (__int64)L"hstrName");
      }
    }
  }
  return (unsigned int)v6;
}
