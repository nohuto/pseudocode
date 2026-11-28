/*
 * XREFs of sub_1801F6B80 @ 0x1801F6B80
 * Callers:
 *     sub_1801EE5F0 @ 0x1801EE5F0 (sub_1801EE5F0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAB94 @ 0x1801EAB94 (sub_1801EAB94.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1801F6B80(__int64 a1, __int64 a2, LPCITEMIDLIST *a3)
{
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  LPCITEMIDLIST v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  IUnknown *v12; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v24; // [rsp+70h] [rbp-19h] BYREF
  __int128 v25; // [rsp+80h] [rbp-9h] BYREF
  char v26[8]; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &unk_180602C90,
         &pvar,
         v26) >= 0 )
  {
    pidl = 0LL;
    v5 = sub_18001D744(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
      if ( v5 >= 0 )
      {
        v5 = sub_1801EB3E4((__int64)ppv, v6, &punk);
        if ( v5 >= 0 )
        {
          if ( (_DWORD)punk )
          {
            punk = 0LL;
            if ( (int)sub_1800C82DC(*(IUnknown **)(a1 + 728), v7, 0LL, &punk) >= 0 )
              IUnknown_Set((IUnknown **)(a1 + 1104), punk);
            v8 = pidl;
            pidl = 0LL;
            *a3 = v8;
            sub_1800888BC((__int64 *)&punk);
          }
          else
          {
            v23[0] = 0LL;
            v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &unk_1805F4668,
                   &stru_1805F47A8,
                   v23);
            if ( v5 >= 0 )
            {
              v22 = 0LL;
              v24 = xmmword_1805F61F0;
              if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v23[0])(v23[0], &unk_1805F6290, &v22) >= 0 )
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 24LL))(v22, &v24);
              v9 = 0x4B8FFA10DE4F0660LL - v24;
              if ( (_QWORD)v24 == 0x4B8FFA10DE4F0660LL )
                v9 = 0x723B2208B0694A4LL - *((_QWORD *)&v24 + 1);
              if ( !v9 )
                goto LABEL_19;
              v10 = 0x43AAB5450C3794F3LL - v24;
              if ( (_QWORD)v24 == 0x43AAB5450C3794F3LL )
                v10 = 0x2A8DC53074C329A3LL - *((_QWORD *)&v24 + 1);
              if ( v10 )
              {
                v25 = v24;
                v5 = sub_1801F705C(a1, ppv, &v25, &xmmword_1805F61D8, 2, a3);
              }
              else
              {
LABEL_19:
                *(_QWORD *)&v25 = 0LL;
                v5 = (**(__int64 (__fastcall ***)(void *, void *, __int128 *))ppv)(ppv, &unk_1805F4658, &v25);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)v25 + 40LL))(v25, &pv);
                  if ( v5 >= 0 )
                  {
                    v21 = 0LL;
                    v5 = sub_1800C82DC(*(IUnknown **)(a1 + 728), v11, 0LL, &v21);
                    if ( v5 >= 0 )
                    {
                      punk = 0LL;
                      v12 = v21;
                      Release = v21->lpVtbl[2].Release;
                      CoTaskMemFree(0LL);
                      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))Release)(v12, 0LL, &punk);
                      if ( v5 >= 0 )
                      {
                        v14 = (const ITEMIDLIST *)sub_1801EAB94(pv, -1091633130, (const WCHAR *)punk);
                        *a3 = v14;
                        pv = 0LL;
                        v5 = v14 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    sub_1800888BC((__int64 *)&v21);
                  }
                }
                if ( (_QWORD)v25 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 16LL))(v25);
              }
              if ( v22 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            sub_1800E2310(v23);
          }
        }
      }
      sub_180005630((__int64 *)&ppv);
    }
    v15 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v15);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v5;
}
