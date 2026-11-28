/*
 * XREFs of sub_1802182C0 @ 0x1802182C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F278 @ 0x18020F278 (sub_18020F278.c)
 *     sub_180211F90 @ 0x180211F90 (sub_180211F90.c)
 *     sub_1802141D0 @ 0x1802141D0 (sub_1802141D0.c)
 *     sub_180217EB0 @ 0x180217EB0 (sub_180217EB0.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 */

__int64 __fastcall sub_1802182C0(
        __int64 a1,
        __int64 a2,
        const PROPERTYKEY *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int *a7,
        _DWORD *a8)
{
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // r10d
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const PROPVARIANT *v17; // r9
  __int64 *v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  PROPVARIANT *v22; // r12
  __int16 v26; // [rsp+58h] [rbp-31h] BYREF
  int v27; // [rsp+60h] [rbp-29h]
  int v28; // [rsp+70h] [rbp-19h] BYREF
  ULONG pulRet; // [rsp+74h] [rbp-15h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h] BYREF
  int v31[2]; // [rsp+80h] [rbp-9h] BYREF

  v10 = 0;
  v13 = 1;
  if ( ((unsigned int)sub_18007C2F8((__int64)a3, (__int64)&xmmword_180602750)
     || *(_QWORD *)(a1 + 40)
     && ((unsigned int)sub_18007C2F8(v11, (__int64)&dword_18064FA48)
      || (unsigned int)sub_18007C2F8(v14, (__int64)&unk_1806026D8)
      || (unsigned int)sub_18007C2F8(v15, (__int64)&unk_18064F450)))
    && !*(_DWORD *)(a1 + 68) )
  {
    if ( *(_DWORD *)(a1 + 192)
      || ((unsigned int)sub_18007C2F8((__int64)a3, (__int64)&unk_1806026D8)
       || (unsigned int)sub_18007C2F8(v16, (__int64)&unk_18064F450))
      && *(_DWORD *)(a1 + 196) )
    {
      *(_DWORD *)(a1 + 60) = 1;
      v10 = sub_1800FC7B4((__int64 *)(a1 + 88), a5);
      if ( v10 < 0 )
      {
LABEL_15:
        *a7 = 0;
        sub_18021CEDC(a5, L"ES", 0LL);
        v12 = a4;
        goto LABEL_16;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    }
    v10 = sub_1800FC7B4((__int64 *)(a1 + 80), a5);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      v10 = sub_18021CEDC(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !*(_QWORD *)(a1 + 40) )
    goto LABEL_38;
  if ( v12 != 14 )
    goto LABEL_38;
  if ( !(unsigned int)sub_18007C2F8((__int64)a3, (__int64)&xmmword_180607BE0) )
    goto LABEL_38;
  v10 = PropVariantToUInt32(v17, &pulRet);
  if ( v10 < 0 )
    goto LABEL_38;
  v18 = *(__int64 **)(a1 + 208);
  if ( !v18 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_38;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**(_QWORD **)(a1 + 40) + 48LL))(
           *(_QWORD *)(a1 + 40),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_36:
        v13 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_36;
    }
    *a7 = v13;
    return (unsigned int)v10;
  }
  v31[1] = 0;
  v31[0] = 0;
  v30 = a5;
  v19 = sub_1802141D0(v18, &v30);
  if ( v19 == -1 )
  {
    v10 = sub_180211F90(a5, 14, v31);
    if ( v10 < 0 )
    {
LABEL_38:
      v22 = (PROPVARIANT *)a2;
      goto LABEL_39;
    }
    v21 = sub_1800A25B0(**(_QWORD **)(a1 + 208), 0x7FFFFFFF, &v30);
    v20 = v31[0];
    v10 = v21;
  }
  else
  {
    v20 = *(_DWORD *)(sub_1800A0920(**(_QWORD **)(a1 + 208), v19) + 8);
    v31[0] = v20;
  }
  if ( v10 < 0 || !v20 )
    goto LABEL_38;
  v22 = (PROPVARIANT *)a2;
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 40) + 48LL))(
          *(_QWORD *)(a1 + 40),
          pulRet,
          &v28);
  if ( v10 >= 0 )
  {
    v26 = 19;
    v27 = v28;
    v10 = sub_18020F278(a2, (__int64)&v26, v31[0], a6, &v28);
    if ( v10 >= 0 )
    {
      *a7 = 2 - (v28 != 0);
      return (unsigned int)v10;
    }
  }
LABEL_39:
  if ( !(unsigned int)sub_18007C2F8((__int64)a3, (__int64)&unk_18064F450) )
  {
    v10 = sub_180217EB0(a1, v22, a3, a4, a5, a6, a7, a8);
    if ( v10 >= 0 && *(_DWORD *)(a1 + 68) && *a7 == 2 && v22->vt != 11 )
      *a7 = 0;
  }
  return (unsigned int)v10;
}
