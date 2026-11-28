/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x1804FE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180035D90 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800A2AF8 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x1804FE040 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  _DWORD *v6; // r15
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int16 *v9; // rsi
  unsigned __int64 v10; // rdx
  signed __int64 v11; // r8
  _WORD *v12; // rcx
  __int16 v13; // ax
  _WORD *v14; // rax
  int v15; // r14d
  _DWORD *v16; // r13
  const unsigned __int16 *v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  int v25; // [rsp+40h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v23);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 208LL))(v23, &v25);
      if ( v5 >= 0 )
      {
        hMem = 0LL;
        if ( is_mul_ok(v25, 0x18uLL) )
        {
          v5 = CTLocalAllocPolicy::Alloc((void *)v25, 64, 24LL * v25, &hMem);
          if ( v5 >= 0 )
          {
            v6 = hMem;
            v5 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v23 + 224LL))(
                   v23,
                   hMem,
                   (unsigned int)v25);
            if ( v5 >= 0 )
            {
              v8 = 260 * v25;
              LODWORD(hMem) = 260 * v25;
              v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v8, &ppv);
              if ( v5 >= 0 )
              {
                v9 = (unsigned __int16 *)ppv;
                if ( v8 - 1 > 0x7FFFFFFE )
                {
                  if ( v8 )
                    *(_WORD *)ppv = 0;
                }
                else
                {
                  v10 = 2147483646 - v8;
                  v11 = (char *)L"prop:" - (_BYTE *)ppv;
                  v12 = ppv;
                  do
                  {
                    if ( !(v10 + v8) )
                      break;
                    v13 = *(_WORD *)((char *)v12 + v11);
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
                if ( v25 <= 0 )
                {
LABEL_31:
                  if ( v5 >= 0 )
                    v5 = SHSysAllocString(v9, a2);
                }
                else
                {
                  v16 = v6 + 5;
                  while ( v5 >= 0 )
                  {
                    v5 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v6[6 * v15],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v5 >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v17 = L"-%s;";
                        if ( *v16 != -1 )
                          v17 = L"%s;";
                        v18 = lstrlenW(v9);
                        v19 = (int)hMem - v18;
                        v20 = lstrlenW(v9);
                        v5 = StringCchPrintfW(&v9[v20], v19, v17, pv);
                        CoTaskMemFree(pv);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    ++v15;
                    v16 += 6;
                    if ( v15 >= v25 )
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  return (unsigned int)v5;
}
