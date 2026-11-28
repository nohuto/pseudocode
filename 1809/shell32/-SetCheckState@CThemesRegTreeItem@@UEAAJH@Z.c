/*
 * XREFs of ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x1803016A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x180301500 (-GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CThemesRegTreeItem::SetCheckState(CThemesRegTreeItem *this, int a2)
{
  HRESULT v3; // edi
  int v5; // eax
  const OLECHAR *v6; // rcx
  BSTR v7; // rax
  OLECHAR *v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  v5 = *((_DWORD *)this + 4);
  if ( v5 == 2 )
  {
    CThemesRegTreeItem::GetCheckState(this, (int *)this + 4);
    v5 = *((_DWORD *)this + 4);
  }
  if ( a2 != v5 )
  {
    v3 = CoCreateInstance(&CLSID_ThemeManager, 0LL, 1u, &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
    if ( v3 >= 0 )
    {
      v6 = L"DefaultVisualStyleOn";
      if ( !a2 )
        v6 = L"DefaultVisualStyleOff";
      v7 = SysAllocString(v6);
      v8 = v7;
      if ( v7 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, BSTR, __int64 *, __int64 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               v7,
               &v11,
               &v12,
               &v13);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, v12);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 56LL))(ppv, v11);
              if ( v3 >= 0 )
                v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 88LL))(ppv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        v3 = -2147024882;
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      SysFreeString(v8);
    }
  }
  return (unsigned int)v3;
}
