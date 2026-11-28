/*
 * XREFs of ?GetCurrentDisplaySize@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1801C8FC0
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1801CBC20 (-ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCurrentDisplaySize(
        GamingOverlayExperienceManager *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rdx
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  int v17[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a2 )
  {
    v9 = 528LL;
LABEL_3:
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return v10;
  }
  if ( !a3 )
  {
    v9 = 529LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v9 = 530LL;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v9 = 531LL;
    goto LABEL_3;
  }
  v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v12 = *((_QWORD *)this + 10);
  if ( !v12 )
  {
    v10 = -2147418113;
    v13 = 535LL;
    v14 = 2147549183LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v14);
    goto LABEL_16;
  }
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, v17);
  v10 = v15;
  if ( v15 < 0 )
  {
    v14 = (unsigned int)v15;
    v13 = 538LL;
    goto LABEL_14;
  }
  v10 = 0;
  *a2 = v17[0];
  *a3 = v17[1];
  *a4 = v18;
  *a5 = HIDWORD(v18);
LABEL_16:
  if ( v11 )
    LeaveCriticalSection(v11);
  return v10;
}
