/*
 * XREFs of sub_14002AE90 @ 0x14002AE90
 * Callers:
 *     sub_14002ADA4 @ 0x14002ADA4 (sub_14002ADA4.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140053064 @ 0x140053064 (sub_140053064.c)
 *     sub_14008077C @ 0x14008077C (sub_14008077C.c)
 *     sub_140080A08 @ 0x140080A08 (sub_140080A08.c)
 *     sub_140080B6C @ 0x140080B6C (sub_140080B6C.c)
 */

__int64 __fastcall sub_14002AE90(__int64 a1, char a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  HKEY **v7; // rbx
  HKEY *v8; // rdi
  unsigned int v9; // eax
  HKEY **p_p_hKey; // rbx
  HKEY *v11; // rdi
  unsigned int v12; // eax
  int v14; // eax
  unsigned int v15; // ebx
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-48h]
  BYTE Data[4]; // [rsp+3Ch] [rbp-44h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-40h] BYREF
  DWORD Type[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-30h] BYREF
  HKEY *p_hKey; // [rsp+60h] [rbp-20h] BYREF
  DWORD *v23; // [rsp+68h] [rbp-18h]
  DWORD *v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v17 = 0;
  hKey = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
         0,
         0x20019u,
         &hKey) )
  {
    sub_140053064(&hKey);
  }
  else
  {
    *(_DWORD *)Data = 0;
    cbData[0] = 4;
    if ( !RegQueryValueExW(hKey, L"Version", 0LL, Type, Data, cbData) && Type[0] == 4 )
    {
      v6 = *(_DWORD *)Data;
      sub_140053064(&hKey);
      goto LABEL_6;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v6 = 0;
LABEL_6:
  v17 = v6;
  *(_QWORD *)Type = &off_1400855B8;
  hKey = (HKEY)&off_1400855D0;
  *(_QWORD *)cbData = &off_1400855A0;
  v7 = &p_hKey;
  p_hKey = &hKey;
  v23 = Type;
  v24 = cbData;
  while ( 1 )
  {
    v8 = *v7;
    v9 = (*((__int64 (__fastcall **)(HKEY *))**v7 + 2))(*v7);
    if ( v17 <= v9 )
    {
      if ( (*(__int64 (__fastcall **)(HKEY *, __int64))*v8)(v8, a1) )
        break;
    }
    if ( ++v7 == (HKEY **)&v25 )
    {
      hKey = (HKEY)&off_1400855D0;
      *(_QWORD *)Type = &off_1400855B8;
      p_p_hKey = &p_hKey;
      *(_QWORD *)cbData = &off_1400855A0;
      p_hKey = &hKey;
      v23 = Type;
      v24 = cbData;
      while ( 1 )
      {
        v11 = *p_p_hKey;
        v12 = (*((__int64 (__fastcall **)(HKEY *))**p_p_hKey + 2))(*p_p_hKey);
        if ( v17 <= v12 )
        {
          if ( (*((unsigned __int8 (__fastcall **)(HKEY *))*v11 + 1))(v11) )
            break;
        }
        if ( ++p_p_hKey == (HKEY **)&v25 )
        {
          *a3 = 0;
          return 0LL;
        }
      }
      break;
    }
  }
  sub_14008077C(v21);
  if ( a2 )
    v14 = sub_140080B6C(v21, a1, a3);
  else
    v14 = sub_140080A08(v21, a1, a3);
  v15 = v14;
  if ( v14 >= 0 )
    v15 = 0;
  else
    sub_14005231C(
      retaddr,
      51LL,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (unsigned int)v14);
  if ( v21[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
  return v15;
}
