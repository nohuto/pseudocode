/*
 * XREFs of ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801B13A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180044DB8 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180047940 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801AED5C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x1801B1114 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801B2798 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_EraseThread(CCDBurn *this, __int64 a2, __int64 a3)
{
  signed int DiscRecorderForDrive; // edi
  HWND Parent; // rax
  HWND v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  struct IDiscRecorder2 *v10; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_CDBurn_EraseThread_Start, a3);
  ppv = 0LL;
  DiscRecorderForDrive = CCDBurn::_CreateDiscMaster(&ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v10 = 0LL;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(
                             (struct IDiscMaster2 *)ppv,
                             (const unsigned __int16 *)this + 66,
                             &v10);
    if ( DiscRecorderForDrive >= 0 )
    {
      CCDBurn::_CloseBurnerView(this);
      DiscRecorderForDrive = CCDBurn::_EraseDisc(this, v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  }
  if ( !*((_DWORD *)this + 178) )
  {
    PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", DiscRecorderForDrive);
    Parent = GetParent(*((HWND *)this + 87));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v6 = GetParent(*((HWND *)this + 87));
    PostMessageW(v6, 0x471u, 1uLL, 0LL);
  }
  CCDBurn::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &ShellTask_CDBurn_EraseThread_Stop, v8);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}
