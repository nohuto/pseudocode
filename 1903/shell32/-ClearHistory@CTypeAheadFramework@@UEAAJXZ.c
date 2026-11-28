/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x1804DAF70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x1804DDF78 (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::ClearHistory(CTypeAheadFramework *this)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rcx
  signed int v4; // ebx
  NTSTATUS v5; // eax
  signed int v6; // eax
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 21);
  v2 = (const unsigned __int16 *)*((_QWORD *)this + 15);
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 18);
  hkey = 0LL;
  v4 = CreateHistoryKeyForPackageIfEnabled(v3, v2, v1, 0xF003Fu, &hkey);
  if ( v4 >= 0 )
  {
    v5 = SHDeleteKeyW(hkey, 0LL);
    v6 = RtlNtStatusToDosError(v5);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v4 == -2147024893 || v4 == -2147024846 )
    v4 = 0;
  v7 = hkey;
  hkey = 0LL;
  if ( v7 )
    RegCloseKey(v7);
  return (unsigned int)v4;
}
