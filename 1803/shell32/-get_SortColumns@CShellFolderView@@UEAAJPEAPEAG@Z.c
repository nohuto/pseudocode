/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180487140
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180098F9C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x180486B44 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  int v4; // esi
  __int64 v5; // rcx
  int v6; // ebx
  _DWORD *v7; // r15
  __int64 v8; // rcx
  int v9; // r13d
  unsigned __int64 v10; // rdi
  unsigned __int16 *v11; // r14
  signed __int64 v12; // r8
  _WORD *v13; // rcx
  __int16 v14; // ax
  _WORD *v15; // rax
  _DWORD *v16; // r12
  const unsigned __int16 *v17; // rdi
  __int64 v18; // rbx
  int v19; // eax
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  void *ppv; // [rsp+28h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  int v23; // [rsp+38h] [rbp-50h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v4 = 0;
  *a2 = 0LL;
  v6 = CShellFolderView::_CheckState(this);
  if ( v6 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 120))(
           *(_QWORD *)(v5 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v22);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 208LL))(v22, &v23);
      if ( v6 >= 0 )
      {
        pv = 0LL;
        if ( is_mul_ok(v23, 0x18uLL) )
        {
          v6 = CTLocalAllocPolicy::Alloc((void *)v23, 64, 24LL * v23, &pv);
          if ( v6 >= 0 )
          {
            v7 = pv;
            v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v22 + 224LL))(
                   v22,
                   pv,
                   (unsigned int)v23);
            if ( v6 >= 0 )
            {
              v9 = 260 * v23;
              v10 = 260 * v23;
              v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v10, &ppv);
              if ( v6 >= 0 )
              {
                v11 = (unsigned __int16 *)ppv;
                if ( (unsigned __int64)(v9 - 1LL) > 0x7FFFFFFE )
                {
                  if ( v9 )
                    *(_WORD *)ppv = 0;
                }
                else
                {
                  v12 = (char *)L"prop:" - (_BYTE *)ppv;
                  v13 = ppv;
                  do
                  {
                    if ( !(2147483646LL - v9 + v10) )
                      break;
                    v14 = *(_WORD *)((char *)v13 + v12);
                    if ( !v14 )
                      break;
                    *v13++ = v14;
                    --v10;
                  }
                  while ( v10 );
                  v15 = v13 - 1;
                  if ( v10 )
                    v15 = v13;
                  *v15 = 0;
                }
                if ( v23 <= 0 )
                {
LABEL_31:
                  if ( v6 >= 0 )
                    v6 = SHSysAllocString(v11, a2);
                }
                else
                {
                  v16 = v7 + 5;
                  while ( v6 >= 0 )
                  {
                    v6 = PSGetPropertyDescription(
                           (const PROPERTYKEY *const)&v7[6 * v4],
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv);
                    if ( v6 >= 0 )
                    {
                      v6 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v6 >= 0 )
                      {
                        v17 = L"-%s;";
                        if ( *v16 != -1 )
                          v17 = L"%s;";
                        v18 = v9 - lstrlenW(v11);
                        v19 = lstrlenW(v11);
                        v6 = StringCchPrintfW(&v11[v19], v18, v17, pv);
                        CoTaskMemFree(pv);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    ++v4;
                    v16 += 6;
                    if ( v4 >= v23 )
                      goto LABEL_31;
                  }
                }
                LocalFree(v11);
              }
            }
            LocalFree(v7);
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  return (unsigned int)v6;
}
