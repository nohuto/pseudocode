/*
 * XREFs of sub_180320910 @ 0x180320910
 * Callers:
 *     sub_180321370 @ 0x180321370 (sub_180321370.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_180323400 @ 0x180323400 (sub_180323400.c)
 *     sub_18032348C @ 0x18032348C (sub_18032348C.c)
 *     sub_180323BAC @ 0x180323BAC (sub_180323BAC.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180320910(__int64 a1, _WORD *a2, __int64 a3, VARIANT *a4)
{
  __int64 v8; // rcx
  int inited; // edi
  int v10; // eax
  __int64 v11; // rcx
  FILETIME v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  const OLECHAR *FileNameW; // rax
  FILETIME pft; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  inited = sub_180324054(a2, &pv);
  if ( inited >= 0 )
  {
    v10 = *(_DWORD *)(a3 + 16);
    if ( v10 == 2 )
    {
      v8 = *(_QWORD *)a3 - 0x11D240FF9B174B33LL;
      if ( *(_QWORD *)a3 == 0x11D240FF9B174B33LL )
        v8 = *(_QWORD *)(a3 + 8) - 0x7108C34FC0007EA2LL;
      if ( !v8 )
      {
        pft = 0LL;
        sub_180058D2C((void **)&pft, 0LL);
        inited = sub_180323BAC(v11, a2, &pft);
        v12 = pft;
        if ( inited >= 0 )
          inited = sub_1800E39B4(*(const OLECHAR **)&pft, (__int64)a4);
        goto LABEL_38;
      }
    }
    if ( v10 == 3 )
    {
      v8 = *(_QWORD *)a3 - 0x11D240FF9B174B33LL;
      if ( *(_QWORD *)a3 == 0x11D240FF9B174B33LL )
        v8 = *(_QWORD *)(a3 + 8) - 0x7108C34FC0007EA2LL;
      if ( !v8 )
      {
        sub_180323400(0LL, a2, &pft);
        inited = InitVariantFromFileTime(&pft, a4);
        goto LABEL_43;
      }
    }
    switch ( v10 )
    {
      case 2:
        v13 = *(_QWORD *)a3 - 0x101A47EFB725F130LL;
        if ( *(_QWORD *)a3 == 0x101A47EFB725F130LL )
          v13 = *(_QWORD *)(a3 + 8) + 0x531461739FFD0E5BLL;
        if ( !v13 )
        {
          *(_OWORD *)&a4->vt = 0LL;
          a4->pRecInfo = 0LL;
          inited = -2147467259;
          goto LABEL_43;
        }
        break;
      case 12:
        v14 = *(_QWORD *)a3 - 0x101A47EFB725F130LL;
        if ( *(_QWORD *)a3 == 0x101A47EFB725F130LL )
          v14 = *(_QWORD *)(a3 + 8) + 0x531461739FFD0E5BLL;
        if ( !v14 )
        {
          v15 = sub_18032348C(v8, a2);
          a4->vt = 21;
          a4->llVal = v15;
          inited = 0;
          goto LABEL_43;
        }
        break;
      case 10:
        v16 = *(_QWORD *)a3 - 0x101A47EFB725F130LL;
        if ( *(_QWORD *)a3 == 0x101A47EFB725F130LL )
          v16 = *(_QWORD *)(a3 + 8) + 0x531461739FFD0E5BLL;
        if ( !v16 )
        {
          pft = 0LL;
          sub_180058D2C((void **)&pft, 0LL);
          inited = sub_1800E2EEC((IShellFolder *)(a1 & -(__int64)(a1 != 8)), a2, 1u, &pft);
          if ( inited >= 0 )
            inited = sub_1800E39B4(*(const OLECHAR **)&pft, (__int64)a4);
          v17 = (void *)pft;
          if ( !*(_QWORD *)&pft )
            goto LABEL_43;
          goto LABEL_40;
        }
        break;
      case 100:
        v18 = *(_QWORD *)a3 - 0x4806F75A41CF5AE0LL;
        if ( *(_QWORD *)a3 == 0x4806F75A41CF5AE0LL )
          v18 = *(_QWORD *)(a3 + 8) + 0x4671DB2638A67843LL;
        if ( !v18 )
        {
          pft = 0LL;
          sub_180058D2C((void **)&pft, 0LL);
          inited = sub_180323C5C(a2, &pft);
          v12 = pft;
          if ( inited >= 0 )
          {
            FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
            inited = sub_1800E39B4(FileNameW, (__int64)a4);
          }
LABEL_38:
          if ( v12 )
          {
            v17 = (void *)v12;
LABEL_40:
            CoTaskMemFree(v17);
          }
LABEL_43:
          sub_180214830((__int64)pv);
          goto LABEL_44;
        }
        break;
    }
    inited = sub_180323118(a1 - 8, a2, &stru_1805F4748, &pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, _WORD *, __int64, VARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
    goto LABEL_43;
  }
LABEL_44:
  CoTaskMemFree(pv);
  return (unsigned int)inited;
}
