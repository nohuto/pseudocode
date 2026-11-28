/*
 * XREFs of sub_18001AB40 @ 0x18001AB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001AD80 @ 0x18001AD80 (sub_18001AD80.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180518378 @ 0x180518378 (sub_180518378.c)
 *     sub_18056C5CC @ 0x18056C5CC (sub_18056C5CC.c)
 *     sub_18056C634 @ 0x18056C634 (sub_18056C634.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001AB40(__int64 a1, LPCRITICAL_SECTION *a2, __int64 a3)
{
  bool v6; // si
  char v7; // r14
  int v8; // edi
  LPCRITICAL_SECTION v9; // rax
  unsigned int v10; // esi
  signed __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-29h] BYREF
  __int64 v19; // [rsp+90h] [rbp-11h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+98h] [rbp-9h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+A0h] [rbp-1h]
  _BYTE v22[24]; // [rsp+A8h] [rbp+7h] BYREF

  v19 = -2LL;
  v6 = 1;
  v7 = 0;
  v8 = 0;
  sub_18001AD80(a1, &lpCriticalSection);
  v9 = lpCriticalSection;
  if ( !lpCriticalSection )
    v9 = v21;
  if ( v9 )
  {
    v12 = (char *)*a2 - (char *)lpCriticalSection;
    if ( *a2 == lpCriticalSection )
      v12 = (char *)a2[1] - (char *)v21;
    if ( v12 )
    {
      sub_1801265DC(&lpCriticalSection, a1 + 48);
      if ( (int)sub_180518378(a3, &xmmword_180602D08, &ppv) >= 0
        && (int)sub_180518378(*(_QWORD *)(a1 + 16), &xmmword_180602D08, &v14) >= 0 )
      {
        v6 = (unsigned int)ppv > (unsigned int)v14;
      }
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      if ( !v6 )
        return (unsigned int)v8;
    }
  }
  sub_1801265DC(&lpCriticalSection, a1 + 48);
  v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &ppv);
  v10 = 0;
  if ( v8 < 0 )
    goto LABEL_43;
  while ( v10 < (unsigned int)ppv )
  {
    propvar1.vt = 0;
    LODWORD(v14) = 2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 32LL))(
           *(_QWORD *)(a1 + 16),
           v10,
           v22);
    if ( v8 < 0 )
      goto LABEL_15;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64 *))(**(_QWORD **)(a1 + 16) + 72LL))(
           *(_QWORD *)(a1 + 16),
           v22,
           &propvar1,
           &v14);
    if ( v8 < 0 )
      goto LABEL_15;
    propvar2.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a3 + 40LL))(a3, v22, &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**(_QWORD **)(a1 + 16) + 88LL))(
             *(_QWORD *)(a1 + 16),
             v22,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_14;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_40;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_40:
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**(_QWORD **)(a1 + 16) + 88LL))(
             *(_QWORD *)(a1 + 16),
             v22,
             &propvar2,
             0LL);
      if ( v8 >= 0 && (unsigned int)sub_18007C2F8(v22, &xmmword_180602D68) )
        *(_QWORD *)(a1 + 96) = GetTickCount64();
      goto LABEL_14;
    }
    if ( (_DWORD)v14 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 16) + 80LL))(
             *(_QWORD *)(a1 + 16),
             v22,
             0LL);
LABEL_14:
    PropVariantClear(&propvar2);
LABEL_15:
    PropVariantClear(&propvar1);
    ++v10;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
  {
LABEL_43:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(
      *(_QWORD *)(a1 + 16),
      &xmmword_180602D08,
      2LL);
    goto LABEL_19;
  }
  if ( v7 )
  {
    *(_BYTE *)(a1 + 104) = 1;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)a2;
  }
LABEL_19:
  *(_QWORD *)(a1 + 88) = GetTickCount64();
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v8 < 0 )
  {
    if ( (qword_1806DA480 & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      sub_18001DEC0(&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 40), &stru_1805F46A0, &ppv) >= 0 )
      {
        v14 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v14) >= 0
           || (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v14) >= 0)
          && (qword_1806DA480 & 0x80000000LL) != 0 )
        {
          sub_18056C634(v13, &unk_180621100, v14, (unsigned int)v8);
        }
        sub_18011D8E0(&v14);
      }
      sub_18001DEC0(&ppv);
    }
  }
  else if ( v7 )
  {
    sub_18056C5CC(a1);
  }
  return (unsigned int)v8;
}
