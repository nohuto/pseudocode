/*
 * XREFs of ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180274348
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802707C4 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026F038 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CProximityParams::_SniffPath(CProximityParams *this, const unsigned __int16 *a2)
{
  HRESULT ShellFolder; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v7; // [rsp+38h] [rbp-20h] BYREF

  ShellFolder = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) )
  {
    v7 = 0LL;
    ShellFolder = GetShellFolder(a2, &v7);
    if ( ShellFolder >= 0 )
    {
      ppv = 0LL;
      ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
      if ( ShellFolder >= 0 )
        ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, __int64, CProximityParams *))(*(_QWORD *)ppv + 24LL))(
                        ppv,
                        v7,
                        260LL,
                        4LL,
                        this);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  }
  return (unsigned int)ShellFolder;
}
