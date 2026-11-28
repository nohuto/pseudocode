/*
 * XREFs of ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18007F180
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18002F254 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004B3FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x18007F4D8 (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous__ea_18007F4D8.c)
 *     ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z @ 0x18007F580 (--$make_shared@V-$function@$$A6AXJ@Z@std@@V12@@std@@YA-AV-$shared_ptr@V-$function@$$A6AXJ@Z@std@.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(char *a1, void **a2, __int64 a3)
{
  _QWORD *v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rdx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  char *Thread; // rbx
  const char *v12; // r9
  void *v13; // r15
  DWORD LastError; // edi
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  void *v16[3]; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-19h]
  __int64 v18; // [rsp+60h] [rbp-11h]
  _QWORD *v19; // [rsp+68h] [rbp-9h]
  char v20; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v21[16]; // [rsp+78h] [rbp+7h] BYREF
  void **v22; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18 = -2LL;
  v22 = a2;
  v6 = operator new(0x30uLL);
  v19 = v6;
  if ( v6 )
  {
    v7 = (__int64 *)std::make_shared<std::function<void (long)>,std::function<void (long)>>(v21, a3);
    v17 = 7LL;
    v16[2] = 0LL;
    LOWORD(v16[0]) = 0;
    std::wstring::_Assign_rv(v16, a2);
    v6[3] = 7LL;
    v6[2] = 0LL;
    *(_WORD *)v6 = 0;
    std::wstring::_Assign_rv(v6, v16);
    v8 = v6 + 4;
    v6[4] = 0LL;
    v6[5] = 0LL;
    if ( v6 + 4 != v7 )
    {
      v6[5] = v7[1];
      v7[1] = 0LL;
      v9 = *v8;
      *v8 = *v7;
      *v7 = v9;
    }
    if ( v17 >= 8 )
      operator delete(v16[0]);
    v10 = (volatile signed __int32 *)v7[1];
    if ( v10 )
    {
      if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  else
  {
    v6 = 0LL;
  }
  v15 = 0LL;
  Thread = (char *)CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc, v6, 0, 0LL);
  if ( a1 != &v20 )
  {
    v13 = *(void **)a1;
    if ( (unsigned __int64)(*(_QWORD *)a1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v13);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = Thread;
    Thread = 0LL;
  }
  if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Thread);
  if ( ((*(_QWORD *)a1 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
      v12);
    JUMPOUT(0x18007F3AFLL);
  }
  std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(&v15);
  if ( (unsigned __int64)a2[3] >= 8 )
    operator delete(*a2);
  a2[3] = (void *)7;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
}
