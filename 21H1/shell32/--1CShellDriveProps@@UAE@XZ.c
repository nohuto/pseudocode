/*
 * XREFs of ??1CShellDriveProps@@UAE@XZ @ 0x69AD9BDD
 * Callers:
 *     ??_ECShellDriveProps@@UAEPAXI@Z @ 0x69AD9EC0 (--_ECShellDriveProps@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CShellDriveProps::~CShellDriveProps(CShellDriveProps *this)
{
  void *v2; // eax
  int v3; // ecx
  void (__stdcall *v4)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  int v5; // [esp+10h] [ebp-14h] BYREF

  v2 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 4));
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)this + 3);
  if ( *((_DWORD *)this + 1) )
  {
    v5 = *((_DWORD *)this + 1);
    v4 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
}
