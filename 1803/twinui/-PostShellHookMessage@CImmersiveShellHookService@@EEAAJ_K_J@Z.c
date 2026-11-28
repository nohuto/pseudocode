/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18001D220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  __int64 v3; // rbx
  WPARAM *v4; // r9
  __int64 v5; // r10
  WPARAM *p_wParam; // r11
  __int64 v7; // rdx
  HWND *v9; // rcx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(HWND *, UINT, WPARAM, LPARAM); // rax
  WPARAM wParam; // [rsp+48h] [rbp+10h] BYREF

  wParam = a2;
  v3 = 0LL;
  v4 = (WPARAM *)&unk_180453D90;
  v5 = 0LL;
  p_wParam = &wParam;
  v7 = 0LL;
  while ( (unsigned __int64)(v7 >> 3) < 0x2E )
  {
    if ( *v4 == *p_wParam )
    {
      v3 |= 1LL << (v7 >> 3);
      ++v4;
      v7 += 8LL;
LABEL_13:
      ++p_wParam;
      v5 += 8LL;
      goto LABEL_6;
    }
    if ( *v4 >= *p_wParam )
      goto LABEL_13;
    ++v4;
    v7 += 8LL;
LABEL_6:
    if ( (unsigned int)(v5 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v3) != 0 )
  {
    v9 = (HWND *)*((_QWORD *)this + 32);
    if ( v9 )
    {
      v10 = *((unsigned int *)this + 52);
      v11 = (__int64 (__fastcall *)(HWND *, UINT, WPARAM, LPARAM))*((_QWORD *)*v9 + 6);
      if ( v11 == CImmersiveWindowMessageService::PostMessageW )
        PostMessageW(v9[18], v10, wParam, a3);
      else
        v11(v9, v10, wParam, a3);
    }
  }
  return 0LL;
}
