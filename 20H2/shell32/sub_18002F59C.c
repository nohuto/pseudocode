/*
 * XREFs of sub_18002F59C @ 0x18002F59C
 * Callers:
 *     sub_18002F3E4 @ 0x18002F3E4 (sub_18002F3E4.c)
 * Callees:
 *     sub_18002F668 @ 0x18002F668 (sub_18002F668.c)
 *     sub_18002F8B8 @ 0x18002F8B8 (sub_18002F8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall sub_18002F59C(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, char a5)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rdx
  HRESULT result; // eax
  __int64 v10; // rdx
  char v11; // si
  bool v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-48h] BYREF

  v6 = a3;
  v7 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  sub_18002F668(&unk_1806D8FF0, a2, a3);
  if ( a5 )
  {
    LOBYTE(v8) = 1;
    sub_18002F668(&unk_1806D8FF0, v8, 0LL);
    LOBYTE(v14) = 2;
    LOBYTE(v15) = 1;
    return sub_18002F668(&unk_1806D8FF0, v15, v14);
  }
  else
  {
    result = sub_18002F8B8(a4);
    v11 = result;
    v21 = 0LL;
    v12 = 0;
    if ( v6 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 v6,
                 &v21,
                 0LL,
                 v22);
      if ( result >= 0 && (v22[0] & 2) != 0 )
      {
        result = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v21 + 328LL))(v21, &pclsid);
          v12 = result == 2;
        }
      }
    }
    if ( v11 || v12 )
    {
      LOBYTE(v10) = 1;
      sub_18002F668(&unk_1806D8FF0, v10, 0LL);
      LOBYTE(v16) = 2;
      LOBYTE(v17) = 1;
      sub_18002F668(&unk_1806D8FF0, v17, v16);
      LOBYTE(v18) = 1;
      sub_18002F668(&unk_1806D8FF0, v18, 0LL);
      LOBYTE(v19) = 101;
      LOBYTE(v20) = 1;
      result = sub_18002F668(&unk_1806D8FF0, v20, v19);
    }
    v13 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return result;
}
