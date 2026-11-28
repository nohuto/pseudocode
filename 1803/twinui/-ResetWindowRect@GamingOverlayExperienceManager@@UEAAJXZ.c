/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1801CBC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentDisplaySize@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1801C8FC0 (-GetCurrentDisplaySize@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int CurrentDisplaySize; // eax
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+3Ch] [rbp-24h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = -2147418113;
    v4 = 506LL;
    v5 = 2147549183LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v5);
    goto LABEL_12;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  CurrentDisplaySize = GamingOverlayExperienceManager::GetCurrentDisplaySize(this, &v9, &v10, &v11, &v12);
  v3 = CurrentDisplaySize;
  if ( CurrentDisplaySize < 0 )
  {
    v4 = 510LL;
LABEL_9:
    v5 = (unsigned int)CurrentDisplaySize;
    goto LABEL_10;
  }
  v7 = *((_QWORD *)this + 9);
  v13[0] = v9;
  v13[1] = v10;
  v13[2] = v11;
  v13[3] = v12;
  CurrentDisplaySize = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 64LL))(v7, v13);
  v3 = CurrentDisplaySize;
  if ( CurrentDisplaySize < 0 )
  {
    v4 = 516LL;
    goto LABEL_9;
  }
  CurrentDisplaySize = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9));
  v3 = CurrentDisplaySize;
  if ( CurrentDisplaySize < 0 )
  {
    v4 = 517LL;
    goto LABEL_9;
  }
  v3 = 0;
LABEL_12:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v3;
}
