/*
 * XREFs of sub_1802CE9CC @ 0x1802CE9CC
 * Callers:
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 *     sub_180522BD0 @ 0x180522BD0 (sub_180522BD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CE9CC(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        PROPVARIANT *a4,
        LPVOID *a5,
        LPVOID *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v9; // rbp
  _QWORD *v10; // r15
  int v12; // ebx
  int v13; // ebp
  int v14; // r15d
  int v15; // eax
  int v17; // [rsp+30h] [rbp-78h]
  int v18; // [rsp+34h] [rbp-74h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF

  v9 = a2;
  v10 = a7;
  v12 = (**a1)(a1, &unk_180603C10, &v21);
  if ( v12 < 0 )
    goto LABEL_35;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v21 + 128LL))(v21, v9, a3, a4);
  if ( a5 )
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 88LL))(v21, a5);
  else
    v13 = 0;
  if ( a6 )
    v14 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 120LL))(v21, a6);
  else
    v14 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v21 + 104LL))(v21, a7, a8, a9);
  v18 = v15;
  if ( v17 < 0 || v13 < 0 || v14 < 0 || v15 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 16LL))(*a7);
    if ( a8 && *a8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a8 + 16LL))(*a8);
    if ( a9 && *a9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a9 + 16LL))(*a9);
    if ( v17 >= 0 )
    {
      if ( v13 >= 0 )
      {
        v12 = v18;
        if ( v14 < 0 )
          v12 = v14;
      }
      else
      {
        v12 = v13;
      }
    }
    else
    {
      v12 = v17;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v12 < 0 )
  {
    v10 = a7;
    v9 = a2;
LABEL_35:
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *(_DWORD *)(v9 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
    if ( a5 )
      *a5 = 0LL;
    if ( a6 )
      *a6 = 0LL;
    if ( v10 )
      *v10 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( a9 )
      *a9 = 0LL;
  }
  return (unsigned int)v12;
}
