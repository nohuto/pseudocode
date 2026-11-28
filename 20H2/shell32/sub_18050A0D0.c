/*
 * XREFs of sub_18050A0D0 @ 0x18050A0D0
 * Callers:
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 * Callees:
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050A274 @ 0x18050A274 (sub_18050A274.c)
 *     sub_180518378 @ 0x180518378 (sub_180518378.c)
 *     sub_180557E38 @ 0x180557E38 (sub_180557E38.c)
 *     sub_180558328 @ 0x180558328 (sub_180558328.c)
 */

_BOOL8 __fastcall sub_18050A0D0(PCNZWCH lpString2)
{
  BOOL v2; // ebx
  void *v3; // rcx
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  __int64 v8; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( (int)sub_18050A274(lpString2, &v8) < 0 )
  {
    if ( (int)sub_18003CAB0(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( (int)sub_180557E38(Sid) >= 0 && (_DWORD)lpString1 == 501 && (int)sub_180558328(Sid, &lpString1) >= 0 )
        {
          v2 = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( (int)sub_180518378(v8, &unk_1806025B8, &lpString1) >= 0 )
      LOBYTE(v2) = (_DWORD)lpString1 == 501;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
