/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18006485C
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003CD70 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     AssocKeyFromElement @ 0x180064B38 (AssocKeyFromElement.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 30))(
         *((_QWORD *)this + 30),
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v6) >= 0 )
    {
      v5 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v5) >= 0 )
      {
        while ( *((_DWORD *)this + 64) < 0x40u && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) )
        {
          v2 = *((unsigned int *)this + 64);
          v3 = *((_QWORD *)this + v2 + 97);
          if ( v3 )
          {
            *((_QWORD *)this + v2 + 97) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
            v2 = *((unsigned int *)this + 64);
          }
          if ( (*(int (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v5 + 32LL))(
                 v5,
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (char *)this + 8 * v2 + 776) >= 0
            && (int)AssocKeyFromElement(
                      *((_QWORD *)this + *((unsigned int *)this + 64) + 97),
                      v4,
                      (char *)this + 8 * *((unsigned int *)this + 64) + 264) >= 0 )
          {
            ++*((_DWORD *)this + 64);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
}
