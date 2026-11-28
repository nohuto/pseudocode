/*
 * XREFs of ??1CAppInfo@@QAE@XZ @ 0x69BA3D38
 * Callers:
 *     ??_GCAppInfo@@QAEPAXI@Z @ 0x69BA3E84 (--_GCAppInfo@@QAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppInfo::~CAppInfo(LPVOID *this)
{
  LPVOID v2; // ecx

  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  v2 = *this;
  *this = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
