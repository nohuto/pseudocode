/*
 * XREFs of sub_18035FA30 @ 0x18035FA30
 * Callers:
 *     sub_180133580 @ 0x180133580 (sub_180133580.c)
 *     sub_18035A9A0 @ 0x18035A9A0 (sub_18035A9A0.c)
 *     sub_18035B3BC @ 0x18035B3BC (sub_18035B3BC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021A31C @ 0x18021A31C (sub_18021A31C.c)
 *     SHELL32_788 @ 0x1802A56B0 (SHELL32_788.c)
 *     sub_18035F850 @ 0x18035F850 (sub_18035F850.c)
 *     sub_1803610E0 @ 0x1803610E0 (sub_1803610E0.c)
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 *     sub_180363CB0 @ 0x180363CB0 (sub_180363CB0.c)
 *     sub_1803655D8 @ 0x1803655D8 (sub_1803655D8.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 *     sub_180365F94 @ 0x180365F94 (sub_180365F94.c)
 *     sub_1803663A8 @ 0x1803663A8 (sub_1803663A8.c)
 */

__int64 __fastcall sub_18035FA30(__int64 a1, unsigned __int16 *a2, void *a3, __int64 *a4, ITEMIDLIST *a5)
{
  LPITEMIDLIST v5; // r14
  __int64 *v8; // r13
  int v9; // ebx
  _WORD *v10; // rsi
  bool v11; // zf
  __int64 v12; // rax
  unsigned int v13; // edi
  void *v14; // r12
  void *v15; // rcx
  LPVOID v16; // rsi
  int v17; // r13d
  int *v18; // rcx
  int *v19; // r14
  _QWORD *v20; // rax
  __int64 v21; // rdx
  void **v22; // rdi
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  LPVOID v27; // [rsp+40h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-39h] BYREF
  __int64 *v29; // [rsp+50h] [rbp-31h] BYREF
  _WORD *v30; // [rsp+58h] [rbp-29h]
  _QWORD *v31; // [rsp+60h] [rbp-21h]
  __int64 v32; // [rsp+68h] [rbp-19h] BYREF
  LPVOID v33; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-9h] BYREF
  __int64 v35; // [rsp+80h] [rbp-1h] BYREF

  v5 = a5;
  v29 = a4;
  pv = a3;
  ppidl = a5;
  *(_QWORD *)&a5->mkid.cb = 0LL;
  v8 = a4;
  v9 = sub_1800A91C4(a2, (__int64 *)&v33);
  if ( v9 >= 0 )
  {
    sub_180363CB0(a1);
    v10 = (unsigned __int16 *)((char *)a2 + *a2);
    v12 = *v8 - 0x4810D6F97D903FCALL;
    v11 = *v8 == 0x4810D6F97D903FCALL;
    v30 = v10;
    if ( v11 )
      v12 = v8[1] - 0x47E277016C943283LL;
    v13 = 0;
    if ( v12 || v10 && *v10 )
    {
      v14 = v33;
      v9 = sub_180365F94(a1, v33, &v32);
      if ( v9 >= 0 )
      {
        v16 = pv;
        v17 = 0;
        LODWORD(v33) = 0;
        do
        {
          v18 = *(int **)(a1 + 96);
          if ( v18 )
            v19 = (int *)sub_1800A7B40(v18, (int)v13);
          else
            v19 = 0LL;
          if ( !v19 )
            break;
          if ( (int)sub_1803655D8(a1, v14, v13, &v27) >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPVOID, const IID *, __int64 *))(**(_QWORD **)v19 + 40LL))(
                   *(_QWORD *)v19,
                   v27,
                   v16,
                   &stru_1805F47A8,
                   &v35) >= 0 )
            {
              v20 = sub_180040F50(0x450uLL);
              v21 = 0LL;
              v31 = v20;
              v22 = (void **)v20;
              if ( v20 )
              {
                v11 = *(_DWORD *)(a1 + 160) == 0;
                *v20 = 0LL;
                v20[3] = 0LL;
                *((_DWORD *)v20 + 272) = -1;
                *((_DWORD *)v20 + 10) = v11;
              }
              else
              {
                v22 = 0LL;
              }
              if ( v22 )
              {
                v9 = sub_180362D78(v22, 0LL, v19[8], v19[9]);
                if ( v9 >= 0 )
                {
                  v23 = sub_1803610E0(v19);
                  v9 = sub_180055790((_WORD *)v22 + 282, 260LL, v23);
                  if ( v9 >= 0 )
                  {
                    v9 = sub_1803663A8(v32, v22);
                    if ( v9 >= 0 )
                    {
                      v22 = 0LL;
                      v17 = 1;
                    }
                  }
                }
                if ( v22 )
                  sub_18035F850(v22);
              }
              else
              {
                v9 = -2147024882;
              }
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 16LL))(v35, v21);
              v13 = (unsigned int)v33;
            }
            CoTaskMemFree(v27);
          }
          LODWORD(v33) = ++v13;
        }
        while ( v9 >= 0 );
        v10 = v30;
        v11 = v17 == 0;
        v8 = v29;
        if ( v11 )
        {
          v5 = ppidl;
          v9 = -2147467259;
        }
        else
        {
          if ( v30 && *v30 )
          {
            v5 = ppidl;
            v24 = (*(__int64 (__fastcall **)(__int64, _WORD *, LPVOID, __int64 *, LPITEMIDLIST))(*(_QWORD *)v32 + 40LL))(
                    v32,
                    v30,
                    pv,
                    v29,
                    ppidl);
          }
          else
          {
            v5 = ppidl;
            v24 = (**(__int64 (__fastcall ***)(__int64, __int64 *, LPITEMIDLIST))v32)(v32, v29, ppidl);
          }
          v9 = v24;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        if ( v9 >= 0 )
          goto LABEL_48;
      }
      if ( v10 && *v10 )
        goto LABEL_48;
      v9 = sub_180365E08(a1, (int)v14, 256, 256, 0LL, (__int64)&v27, &v29, 0);
      if ( v9 < 0 )
        goto LABEL_48;
      v25 = (*(__int64 (__fastcall **)(__int64, LPVOID, LPVOID, __int64 *, LPITEMIDLIST))(*(_QWORD *)*v29 + 40LL))(
              *v29,
              v27,
              pv,
              v8,
              v5);
      v15 = v27;
      v9 = v25;
    }
    else
    {
      v14 = v33;
      v9 = sub_180365E08(a1, (int)v33, 256, 256, 0LL, (__int64)&v32, &v27, 0);
      if ( v9 < 0 )
      {
LABEL_48:
        CoTaskMemFree(v14);
        return (unsigned int)v9;
      }
      v9 = sub_18021A31C(*(IUnknown **)v27, &ppidl);
      if ( v9 >= 0 )
      {
        v9 = sub_18008C0D4(ppidl, (const ITEMIDLIST *)v32, (LPITEMIDLIST *)&pv);
        if ( v9 >= 0 )
        {
          v9 = SHELL32_788((__int64)pv, v8, a5);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      v15 = (void *)v32;
    }
    CoTaskMemFree(v15);
    goto LABEL_48;
  }
  return (unsigned int)v9;
}
