/*
 * XREFs of sub_180126EB4 @ 0x180126EB4
 * Callers:
 *     sub_1800C1D08 @ 0x1800C1D08 (sub_1800C1D08.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180126EB4(HSTRING ***a1)
{
  int Policy; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  HSTRING_HEADER *v6; // rax
  const WCHAR *v8; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v12[4]; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v10 = 0LL;
  v12[0] = 1;
  v12[1] = 2;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v12, &v10);
  v3 = Policy;
  if ( Policy >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    if ( *(_DWORD *)(v10 + 8) == 2 )
    {
      v4 = sub_180064BA0((__int64)v11, *(_QWORD *)(v10 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 697;
LABEL_10:
        sub_18006CA9C(
          (int)retaddr,
          v5,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v4);
LABEL_12:
        sub_1800B14A0((__int64)v11);
        return v3;
      }
      if ( v11[0] )
      {
        if ( *(_WORD *)v11[0] )
        {
          v8 = (const WCHAR *)v11[0];
          v6 = sub_1800AD8A4(&hstringHeader, &v8);
          v4 = WindowsDuplicateString((HSTRING)v6[1].Reserved.Reserved1, **a1);
          v3 = v4;
          if ( v4 < 0 )
          {
            v5 = 700;
            goto LABEL_10;
          }
        }
      }
    }
    v3 = 0;
    goto LABEL_12;
  }
  sub_18006CA9C(
    (int)retaddr,
    692,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    Policy);
  return v3;
}
