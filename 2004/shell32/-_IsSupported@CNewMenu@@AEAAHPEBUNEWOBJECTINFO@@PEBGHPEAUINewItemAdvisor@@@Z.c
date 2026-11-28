/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804C9E54
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804C9D9C (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 */

__int64 __fastcall CNewMenu::_IsSupported(
        CNewMenu *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  char *v6; // rdi
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // ebx

  v6 = (char *)(a2 + 8);
  v9 = 1;
  if ( !(unsigned int)CNewMenu::_IsLFNDrive(this) && (*v6 & 4) == 0
    || (v10 = 1, (*v6 & 0x20) != 0 && (a4 & 2) == 0)
    || (*v6 & 0x20) == 0 && (a4 & 1) == 0 )
  {
    v10 = 0;
  }
  if ( a3 && !PathMatchSpecW(a2 + 1508, a3) )
    v9 = 0;
  v11 = v9 & v10;
  if ( v11 && *v6 < 0 )
    v11 &= -(a5 != 0LL);
  if ( v11 && a5 )
    return (*(int (__fastcall **)(struct INewItemAdvisor *, char *))(*(_QWORD *)a5 + 24LL))(a5, (char *)a2 + 3016) >= 0;
  return v11;
}
