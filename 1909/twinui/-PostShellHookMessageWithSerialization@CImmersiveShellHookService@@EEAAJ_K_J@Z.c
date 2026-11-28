/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18001EDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  __int64 v3; // r9
  WPARAM *v5; // r10
  __int64 v6; // rdx
  WPARAM *p_wParam; // r11
  __int64 v8; // r8
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = a2;
  v3 = 0LL;
  if ( !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)this + 40LL))(this);
    return 0LL;
  }
  v5 = (WPARAM *)&unk_1804C0920;
  v6 = 0LL;
  p_wParam = &wParam;
  v8 = 0LL;
  while ( (unsigned __int64)(v8 >> 3) < 0x2E )
  {
    if ( *v5 == *p_wParam )
    {
      v3 |= 1LL << (v8 >> 3);
      ++v5;
      v8 += 8LL;
LABEL_12:
      ++p_wParam;
      v6 += 8LL;
      goto LABEL_7;
    }
    if ( *v5 >= *p_wParam )
      goto LABEL_12;
    ++v5;
    v8 += 8LL;
LABEL_7:
    if ( (unsigned int)(v6 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v3) != 0 )
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), wParam, a3);
  return 0LL;
}
