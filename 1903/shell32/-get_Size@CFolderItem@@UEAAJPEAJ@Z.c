/*
 * XREFs of ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180500B30
 * Callers:
 *     <none>
 * Callees:
 *     SHGetDataFromIDListW @ 0x1800A2D00 (SHGetDataFromIDListW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18050063C (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::get_Size(CFolderItem *this, int *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  HRESULT v5; // eax
  int v6; // ecx
  _BYTE pv[32]; // [rsp+30h] [rbp-268h] BYREF
  int v8; // [rsp+50h] [rbp-248h]

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v5 = SHGetDataFromIDListW(*(IShellFolder **)(*(_QWORD *)(v4 + 88) + 104LL), *(LPCITEMIDLIST *)(v4 + 96), 1, pv, 592);
    v6 = 0;
    if ( v5 >= 0 )
      v6 = v8;
    result = 0LL;
    *a2 = v6;
  }
  return result;
}
