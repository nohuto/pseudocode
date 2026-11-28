/*
 * XREFs of sub_18000E80C @ 0x18000E80C
 * Callers:
 *     sub_18000F19C @ 0x18000F19C (sub_18000F19C.c)
 * Callees:
 *     sub_18000ED6C @ 0x18000ED6C (sub_18000ED6C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DEE0 @ 0x18011DEE0 (sub_18011DEE0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000E80C(__int64 a1, _QWORD *a2, const GUID *a3, int a4)
{
  int v5; // esi
  signed int v7; // ebx
  LSTATUS v8; // eax
  int v9; // r9d
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult[3]; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = (int)a3;
  if ( (unsigned int)(StringFromGUID2(a3, sz, 39) - 1) > 0x26 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    phkResult[0] = 0LL;
    v7 = sub_180056860(
           SubKey,
           260LL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           sz);
    if ( v7 >= 0 )
    {
      v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, phkResult);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 >= 0 )
      {
        v13 = 0LL;
        sub_18001D3AC(&v13);
        v7 = sub_18000ED6C(v5, phkResult[0], a4, v9, (__int64)&v13);
        if ( v7 >= 0 )
        {
          v7 = 0;
          v10 = a2[1];
          if ( v10 != a2[3] || (v7 = sub_18001E284(a2, v10 + 1), v7 >= 0) )
          {
            v11 = (_QWORD *)(*a2 + 8 * a2[1]++);
            if ( v11 )
            {
              *v11 = v13;
              if ( v13 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
            }
          }
        }
        sub_18001D3AC(&v13);
      }
    }
    sub_18011DEE0(phkResult);
  }
  return (unsigned int)v7;
}
