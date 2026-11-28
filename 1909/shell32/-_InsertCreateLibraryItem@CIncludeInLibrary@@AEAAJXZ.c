/*
 * XREFs of ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804CA438
 * Callers:
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804C9990 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x1800A5650 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIncludeInLibrary::_InsertCreateLibraryItem(CIncludeInLibrary *this)
{
  int CachedImageIndexW; // eax
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v6[20]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR *v7; // [rsp+48h] [rbp-270h]
  int v8; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8714u, Buffer, 260);
  memset_0(v6, 0, 0x54uLL);
  v5 = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *((_QWORD *)this + 8);
  v8 = CachedImageIndexW;
  v7 = Buffer;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v3 + 32LL))(v3, 2LL, 0LL, &v5);
}
