/*
 * XREFs of sub_180228B30 @ 0x180228B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8560 @ 0x1800B8560 (sub_1800B8560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043AB58 @ 0x18043AB58 (sub_18043AB58.c)
 */

__int64 __fastcall sub_180228B30(__int64 a1)
{
  const WCHAR *v2; // rbx
  const WCHAR *ExtensionW; // rsi
  __int64 v4; // rax
  int PerceivedType; // ebx
  PWSTR v6; // r8
  __int64 v7; // rcx
  PWSTR ppszType; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = L".cmd";
  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a1 + 48));
  do
  {
    if ( !lstrcmpiW(ExtensionW, v2) )
      return (unsigned int)sub_18043AB58(&unk_1805AE8F0, L"exefile", a1 + 24);
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    v2 += v4 + 1;
  }
  while ( *v2 );
  PerceivedType = AssocGetPerceivedType(*(PCWSTR *)(a1 + 48), &ptype, &pflag, &ppszType);
  if ( PerceivedType >= 0 )
  {
    v6 = ppszType;
    v7 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 200) = (pflag & 4) == 0;
    PerceivedType = sub_1800B8560(v7, (__int64)L"SystemFileAssociations", (__int64)v6, a1 + 24);
    CoTaskMemFree(ppszType);
  }
  return (unsigned int)PerceivedType;
}
