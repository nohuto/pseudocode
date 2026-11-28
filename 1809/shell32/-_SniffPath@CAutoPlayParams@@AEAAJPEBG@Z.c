/*
 * XREFs of ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18026DD8C
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18026DC08 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180268AD8 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_SniffPath(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  HRESULT ShellFolder; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = *((_QWORD *)this + 7);
  ShellFolder = 1;
  if ( !v4 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4) )
  {
    v8 = 0LL;
    ShellFolder = GetShellFolder(a2, &v8);
    if ( ShellFolder >= 0 )
    {
      ppv = 0LL;
      ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
      if ( ShellFolder >= 0 )
        ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, __int64, CAutoPlayParams *))(*(_QWORD *)ppv + 24LL))(
                        ppv,
                        v8,
                        260LL,
                        4LL,
                        this);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  return (unsigned int)ShellFolder;
}
