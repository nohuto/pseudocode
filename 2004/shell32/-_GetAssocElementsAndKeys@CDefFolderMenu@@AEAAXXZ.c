/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180075EF0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  char *v5; // rsi
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 30))(
         *((_QWORD *)this + 30),
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v11) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v9) >= 0 )
      {
        while ( *((_DWORD *)this + 64) < 0x40u && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) )
        {
          v2 = *((unsigned int *)this + 64);
          v3 = *((_QWORD *)this + v2 + 97);
          if ( v3 )
          {
            *((_QWORD *)this + v2 + 97) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
            v2 = *((unsigned int *)this + 64);
          }
          if ( (*(int (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (char *)this + 8 * v2 + 776) >= 0 )
          {
            v4 = *((unsigned int *)this + 64);
            v5 = (char *)this + 8 * v4 + 264;
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + v4 + 97))(
                   *((_QWORD *)this + v4 + 97),
                   &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
                   &v8) >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                     v8,
                     &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                     &v7);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 32LL))(v7, 131097LL, v5);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              if ( v6 >= 0 )
                ++*((_DWORD *)this + 64);
            }
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
}
