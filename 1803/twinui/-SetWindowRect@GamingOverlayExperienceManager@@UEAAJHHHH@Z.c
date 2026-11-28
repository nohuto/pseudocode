/*
 * XREFs of ?SetWindowRect@GamingOverlayExperienceManager@@UEAAJHHHH@Z @ 0x1801CC4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetWindowRect(
        GamingOverlayExperienceManager *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  _RTL_CRITICAL_SECTION *v5; // rdi
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  int v16[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v10 = *((_QWORD *)this + 9);
  if ( !v10 )
  {
    v11 = -2147418113;
    v12 = 490LL;
    v13 = 2147549183LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v13);
    goto LABEL_10;
  }
  v16[3] = a5;
  v16[0] = a2;
  v16[1] = a3;
  v16[2] = a4;
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, v16);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = 496LL;
LABEL_7:
    v13 = (unsigned int)v14;
    goto LABEL_8;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = 497LL;
    goto LABEL_7;
  }
  v11 = 0;
LABEL_10:
  if ( v5 )
    LeaveCriticalSection(v5);
  return v11;
}
