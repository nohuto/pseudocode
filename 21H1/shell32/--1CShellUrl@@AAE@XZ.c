/*
 * XREFs of ??1CShellUrl@@AAE@XZ @ 0x698F3A82
 * Callers:
 *     ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50 (-Release@CShellUrl@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Reset@CShellUrl@@QAEJXZ @ 0x698F3AF0 (-Reset@CShellUrl@@QAEJXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellUrl::~CShellUrl(CShellUrl *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  *(_DWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 5) = 0;
  CoTaskMemFree(v2);
  SafeRelease<ICapabilities>((int *)this + 16);
  DPA_DestroyCallback(*((HDPA *)this + 11), DPA_ILFreeCB<void>, 0);
}
