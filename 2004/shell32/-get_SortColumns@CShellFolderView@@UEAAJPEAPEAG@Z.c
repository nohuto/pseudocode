/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180527E50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18009C0F8 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x1805277D0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  WCHAR *v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rdx
  signed __int64 v11; // r8
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  int v15; // r15d
  LPCWSTR v16; // rdi
  LPVOID v17; // rsi
  int v18; // edi
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rcx
  const unsigned __int16 *v22; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpString; // [rsp+28h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v25);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 208LL))(v25, &v28);
      if ( v5 >= 0 )
      {
        hMem = 0LL;
        if ( is_mul_ok(v28, 0x18uLL) )
        {
          v5 = CTLocalAllocPolicy::Alloc((void *)v28, 64, 24LL * v28, &hMem);
          if ( v5 >= 0 )
          {
            v6 = (WCHAR *)hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v25 + 224LL))(
                   v25,
                   hMem,
                   (unsigned int)v28);
            if ( v5 >= 0 )
            {
              v8 = 260 * v28;
              LODWORD(hMem) = 260 * v28;
              v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v8, &lpString);
              if ( v5 >= 0 )
              {
                v9 = (unsigned __int16 *)lpString;
                if ( v8 - 1 > 0x7FFFFFFE )
                {
                  if ( v8 )
                    *lpString = 0;
                }
                else
                {
                  v10 = 2147483646 - v8;
                  v11 = (char *)L"prop:" - (char *)lpString;
                  v12 = (WCHAR *)lpString;
                  do
                  {
                    if ( !(v10 + v8) )
                      break;
                    v13 = *(WCHAR *)((char *)v12 + v11);
                    if ( !v13 )
                      break;
                    *v12++ = v13;
                    --v8;
                  }
                  while ( v8 );
                  v14 = v12 - 1;
                  if ( v8 )
                    v14 = v12;
                  *v14 = 0;
                }
                v15 = 0;
                if ( v28 <= 0 )
                {
LABEL_31:
                  if ( v5 >= 0 )
                    v5 = SHSysAllocString(v9, a2);
                }
                else
                {
                  v16 = v6 + 10;
                  lpString = v6 + 10;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v6[12 * v15],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v17 = pv;
                        v18 = *(_DWORD *)v16;
                        v19 = lstrlenW(v9);
                        v20 = (int)hMem - v19;
                        v21 = lstrlenW(v9);
                        v22 = L"-%s;";
                        if ( v18 != -1 )
                          v22 = L"%s;";
                        v5 = StringCchPrintfW(&v9[v21], v20, v22, v17);
                        CoTaskMemFree(pv);
                        v16 = lpString;
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    v16 += 12;
                    ++v15;
                    lpString = v16;
                    if ( v15 >= v28 )
                      goto LABEL_31;
                  }
                }
                LocalFree(v9);
              }
            }
            LocalFree(v6);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  return (unsigned int)v5;
}
