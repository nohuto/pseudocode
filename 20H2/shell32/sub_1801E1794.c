/*
 * XREFs of sub_1801E1794 @ 0x1801E1794
 * Callers:
 *     sub_18011FF7C @ 0x18011FF7C (sub_18011FF7C.c)
 *     sub_1801DEA2C @ 0x1801DEA2C (sub_1801DEA2C.c)
 * Callees:
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall sub_1801E1794(_DWORD *a1)
{
  _BYTE *v3; // rbp
  int *v4; // rbx
  __int64 v5; // rax
  OLECHAR *v6; // rcx
  HSTRING v7; // rcx
  _BYTE *v8; // rbp
  OLECHAR *v9; // rcx
  HSTRING v10; // rcx
  _BYTE *v11; // rbp
  OLECHAR *v12; // rcx
  HSTRING v13; // rcx
  _BYTE *v14; // rbp
  __int64 v15; // rax
  OLECHAR *v16; // rcx
  HSTRING v17; // rcx
  _BYTE *v18; // rdx
  _BYTE *v19; // rdx
  _BYTE *v20; // rdx
  _BYTE *v21; // rdx
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE v24[88]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v25; // [rsp+58h] [rbp-30h] BYREF
  const wil::ResultException *v26; // [rsp+60h] [rbp-28h] BYREF
  const std::out_of_range *v27; // [rsp+68h] [rbp-20h] BYREF
  const std::invalid_argument *v28; // [rsp+70h] [rbp-18h] BYREF
  const std::exception *v29; // [rsp+78h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v31; // [rsp+90h] [rbp+8h]

  if ( !qword_1806DA730 )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v25 )
    {
      v18 = v24;
      sub_1801BC154(*((_QWORD *)v18 + 11), *((_DWORD **)v18 + 18));
      return (_DWORD *)v31;
    }
    catch ( const wil::ResultException *v26 )
    {
      v19 = v24;
      v3 = v19;
      v4 = (int *)*((_QWORD *)v19 + 12);
      *((_QWORD *)v19 + 19) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)v3 + 7) = *(_QWORD *)sub_1801DC874((WCHAR *)v3 + 80, (const CHAR **)v3 + 19);
      v5 = sub_1801DCC34((__int64)(v3 + 32), v4[7]);
      sub_1801BC154(v5, *((_DWORD **)v3 + 18));
      if ( *((_QWORD *)v3 + 6) )
        sub_1801BC22C((__int64 *)v3 + 6);
      v6 = (OLECHAR *)*((_QWORD *)v3 + 4);
      if ( v6 )
      {
        SysFreeString(v6);
        *((_QWORD *)v3 + 4) = 0LL;
      }
      v7 = (HSTRING)*((_QWORD *)v3 + 20);
      if ( v7 )
        WindowsDeleteString(v7);
      return (_DWORD *)v31;
    }
    catch ( std::bad_alloc )
    {
      v20 = v24;
      **((_DWORD **)v20 + 18) = -2147024882;
      return (_DWORD *)v31;
    }
    catch ( const std::out_of_range *v27 )
    {
      v21 = v24;
      v8 = v21;
      *((_QWORD *)v21 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v21 + 13) + 8LL))(*((_QWORD *)v21 + 13));
      *((_QWORD *)v8 + 7) = *(_QWORD *)sub_1801DC874((WCHAR *)v8 + 80, (const CHAR **)v8 + 19);
      sub_1801DCC34((__int64)(v8 + 32), -2147483637);
      sub_1801BC154((__int64)(v8 + 32), *((_DWORD **)v8 + 18));
      if ( *((_QWORD *)v8 + 6) )
        sub_1801BC22C((__int64 *)v8 + 6);
      v9 = (OLECHAR *)*((_QWORD *)v8 + 4);
      if ( v9 )
      {
        SysFreeString(v9);
        *((_QWORD *)v8 + 4) = 0LL;
      }
      v10 = (HSTRING)*((_QWORD *)v8 + 20);
      if ( v10 )
        WindowsDeleteString(v10);
      return (_DWORD *)v31;
    }
    catch ( const std::invalid_argument *v28 )
    {
      v22 = v24;
      v11 = v22;
      *((_QWORD *)v22 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 14) + 8LL))(*((_QWORD *)v22 + 14));
      *((_QWORD *)v11 + 7) = *(_QWORD *)sub_1801DC874((WCHAR *)v11 + 80, (const CHAR **)v11 + 19);
      sub_1801DCC34((__int64)(v11 + 32), -2147024809);
      sub_1801BC154((__int64)(v11 + 32), *((_DWORD **)v11 + 18));
      if ( *((_QWORD *)v11 + 6) )
        sub_1801BC22C((__int64 *)v11 + 6);
      v12 = (OLECHAR *)*((_QWORD *)v11 + 4);
      if ( v12 )
      {
        SysFreeString(v12);
        *((_QWORD *)v11 + 4) = 0LL;
      }
      v13 = (HSTRING)*((_QWORD *)v11 + 20);
      if ( v13 )
        WindowsDeleteString(v13);
      return (_DWORD *)v31;
    }
    catch ( const std::exception *v29 )
    {
      v23 = v24;
      v14 = v23;
      *((_QWORD *)v23 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v23 + 15) + 8LL))(*((_QWORD *)v23 + 15));
      *((_QWORD *)v14 + 7) = *(_QWORD *)sub_1801DC874((WCHAR *)v14 + 80, (const CHAR **)v14 + 19);
      v15 = sub_1801DCC34((__int64)(v14 + 32), -2147467259);
      sub_1801BC154(v15, *((_DWORD **)v14 + 18));
      if ( *((_QWORD *)v14 + 6) )
        sub_1801BC22C((__int64 *)v14 + 6);
      v16 = (OLECHAR *)*((_QWORD *)v14 + 4);
      if ( v16 )
      {
        SysFreeString(v16);
        *((_QWORD *)v14 + 4) = 0LL;
      }
      v17 = (HSTRING)*((_QWORD *)v14 + 20);
      if ( v17 )
        WindowsDeleteString(v17);
      return (_DWORD *)v31;
    }
  }
  *a1 = qword_1806DA730(retaddr);
  return a1;
}
