/*
 * XREFs of ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x1805139B0
 * Callers:
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z @ 0x180521440 (-_FillDPA@CMenuSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180417A88 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18046148C (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180506488 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180513D10 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x1805271D8 (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x1805273E8 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 */

void __fastcall CSFToolbar::_FillDPA(CSFToolbar *this, unsigned int a2)
{
  struct IShellTaskScheduler **v4; // r14
  volatile signed __int32 *v5; // rdi
  void *v6; // rbx
  HRESULT Site; // eax
  struct IShellTaskScheduler *v8; // rcx
  int *v9; // rax
  int v10; // ecx
  _QWORD v11[3]; // [rsp+30h] [rbp-50h] BYREF
  struct _DPA *v12; // [rsp+48h] [rbp-38h] BYREF
  void *v13; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 27) )
  {
    if ( (*((_DWORD *)this + 92) & 0x1000000) != 0 )
    {
      v4 = (struct IShellTaskScheduler **)((char *)this + 224);
      if ( *((_QWORD *)this + 28)
        || (CoCreateInstance(
              &CLSID_ShellTaskScheduler,
              0LL,
              1u,
              &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
              (LPVOID *)this + 28),
            *((_QWORD *)this + 28)) )
      {
        if ( *((_QWORD *)this + 41) || (int)CMNLock_Create(this, (struct CMNLock **)this + 41) >= 0 )
        {
          v5 = (volatile signed __int32 *)*((_QWORD *)this + 41);
          _InterlockedIncrement(v5 + 26);
          v6 = 0LL;
          v11[1] = *((_QWORD *)this + 26);
          v11[0] = 0LL;
          Site = IUnknown_GetSite((IUnknown *)this, &GUID_00000000_0000_0000_c000_000000000046, &v13);
          v8 = *v4;
          HIDWORD(v11[0]) = a2;
          if ( Site >= 0 )
            v6 = v13;
          LODWORD(v11[0]) = ++*((_DWORD *)this + 93);
          v11[2] = v6;
          AddMNEnumTask(v8, (struct CMNLock *)v5, (struct MNITEM *)v11);
          CTaskLock::Release((CTaskLock *)v5);
          SafeRelease<IShellView>((__int64 *)&v13);
        }
      }
    }
    else
    {
      v9 = (int *)*((_QWORD *)this + 36);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 12;
      v12 = g_pfn_DPA_Create(v10);
      if ( v12 )
      {
        if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, _QWORD, __int64 *))(*(_QWORD *)this + 152LL))(
                this,
                a2,
                &v15) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     1LL,
                     &pv,
                     v16) )
          {
            if ( !(unsigned int)OrderList_Append(v12, (struct _ITEMID_CHILD *)pv, -1) )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        CSFToolbar::_FilterAndMergeDPA(this, v12, *((HDPA *)this + 36));
        (*(void (__fastcall **)(CSFToolbar *, struct _DPA *, _QWORD))(*(_QWORD *)this + 104LL))(
          this,
          v12,
          *((_QWORD *)this + 36));
        OrderList_Destroy(&v12);
      }
    }
  }
}
