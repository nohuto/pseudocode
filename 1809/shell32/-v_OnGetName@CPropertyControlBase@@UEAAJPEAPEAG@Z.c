/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1803E57C0
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180021700 (ShellConstructMessageStringW.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800B0A88 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    *a2 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v4 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
      v5 = (unsigned __int16 *)v4;
      if ( v4 )
      {
        v3 = SHSysAllocString(v4, a2);
        LocalFree(v5);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
