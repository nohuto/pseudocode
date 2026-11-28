/*
 * XREFs of sub_1800B9064 @ 0x1800B9064
 * Callers:
 *     sub_18000BE34 @ 0x18000BE34 (sub_18000BE34.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18003F7BC @ 0x18003F7BC (sub_18003F7BC.c)
 *     sub_180228870 @ 0x180228870 (sub_180228870.c)
 * Callees:
 *     sub_18002556C @ 0x18002556C (sub_18002556C.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AAD0C @ 0x1800AAD0C (sub_1800AAD0C.c)
 *     sub_1800AD7C8 @ 0x1800AD7C8 (sub_1800AD7C8.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_180224E78 @ 0x180224E78 (sub_180224E78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B9064(const WCHAR *a1, _QWORD *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r12
  int ExtensionProgIds; // eax
  int v6; // edi
  char v7; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  void *v11; // r14
  int v12; // eax
  const WCHAR *v13; // rdi
  int v14; // eax
  int v15; // edx
  int v16; // edx
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  if ( !StrCmpICW(a1, L".") )
    return 2147943555LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    ExtensionProgIds = sub_1800AAD0C((void **)&v20);
    v6 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      v15 = 108;
LABEL_28:
      sub_18006CA9C(
        (int)retaddr,
        v15,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        ExtensionProgIds);
      goto LABEL_30;
    }
    v3 = v20;
    v4 = *v20;
  }
  v22 = 10;
  v18 = 0;
  ExtensionProgIds = GetExtensionProgIds(v4, L"windows.fileTypeAssociation", a1, &v18, 0LL);
  v6 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    v15 = 114;
    goto LABEL_28;
  }
  v7 = 1;
  if ( v18 <= 1 )
  {
LABEL_8:
    if ( v3 )
      sub_180111ECC(v3);
    v6 = 0;
    goto LABEL_11;
  }
  v9 = 2LL * v18;
  if ( !is_mul_ok(v18, 2uLL) )
    v9 = -1LL;
  v10 = sub_180112360(v9, &unk_1806D9678);
  v11 = (void *)v10;
  v23 = v10;
  if ( v10 )
  {
    v12 = GetExtensionProgIds(v4, L"windows.fileTypeAssociation", a1, &v18, v10);
    v6 = v12;
    if ( v12 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        120,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        v12);
      sub_180224E78(&v23);
LABEL_30:
      sub_18002556C((void **)&v20, 0LL);
LABEL_11:
      if ( v6 >= 0 )
        return 0LL;
      goto LABEL_34;
    }
    v19 = 0LL;
    v13 = (const WCHAR *)o_wcstok_s(v11, &v22, &v19);
    if ( v13 )
    {
      while ( 1 )
      {
        if ( sub_1800AD7C8((__int64)v13) )
        {
          if ( v7 )
          {
            v14 = sub_18003BAFC((__int64)a2, v13);
            v6 = v14;
            if ( v14 < 0 )
            {
              sub_18006CA9C(
                (int)retaddr,
                133,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
                v14);
              sub_1800687A0(v11);
              goto LABEL_30;
            }
            v7 = 0;
          }
          else
          {
            sub_1800B846C(a2, v13);
          }
        }
        v13 = (const WCHAR *)o_wcstok_s(0LL, &v22, &v19);
        if ( !v13 )
        {
          sub_1800687A0(v11);
          goto LABEL_8;
        }
      }
    }
    v6 = -2147418113;
    v16 = 124;
  }
  else
  {
    v6 = -2147024882;
    v16 = 119;
  }
  sub_18006CA9C(
    (int)retaddr,
    v16,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v6);
  sub_180224E78(&v23);
  sub_18002556C((void **)&v20, 0LL);
LABEL_34:
  sub_18006CA9C(
    (int)retaddr,
    188,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v6);
  return (unsigned int)v6;
}
