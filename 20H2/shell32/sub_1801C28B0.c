/*
 * XREFs of sub_1801C28B0 @ 0x1801C28B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C1ACC @ 0x1801C1ACC (sub_1801C1ACC.c)
 *     sub_1801C1B44 @ 0x1801C1B44 (sub_1801C1B44.c)
 */

__int64 __fastcall sub_1801C28B0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG ElementCount; // eax
  __int128 v9; // xmm0
  __int64 v11; // [rsp+30h] [rbp-29h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-19h] BYREF
  FILETIME prgft[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_1806225D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)prgft);
  if ( (int)(**a2)(a2, &stru_18060E120, &v11) < 0
    || (v5 = sub_1801C1B44(a1, v11), (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11), v5 < 0) )
  {
    v5 = sub_18002BEC8(a2, (__int64)&propvar);
    if ( v5 < 0 )
      goto LABEL_21;
    if ( !propvar.vt )
    {
      *(_QWORD *)(a1 + 328) = 0LL;
      v5 = 1;
LABEL_19:
      if ( v5 < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      v5 = PROPSYS_404(&propvar, 1LL, prgft);
      if ( v5 < 0 )
      {
LABEL_17:
        PropVariantClear(&propvar);
        goto LABEL_19;
      }
      v9 = *(_OWORD *)&prgft[0].dwLowDateTime;
      *(_OWORD *)(a1 + 352) = *(_OWORD *)&prgft[0].dwLowDateTime;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        v5 = -2147024809;
        goto LABEL_17;
      }
      v5 = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
      if ( v5 < 0 )
        goto LABEL_17;
      v5 = sub_1800E981C(prgft, 257LL, &v15, 0x202u);
      if ( v5 < 0 )
        goto LABEL_17;
      v5 = sub_1800E981C(&prgft[1], 257LL, &v16, 0x202u);
      if ( v5 < 0 )
        goto LABEL_17;
      v9 = v15;
      *(_OWORD *)(a1 + 352) = v16;
    }
    *(_DWORD *)(a1 + 328) = 1;
    *(_OWORD *)(a1 + 336) = v9;
    *(_DWORD *)(a1 + 332) = 1;
    goto LABEL_17;
  }
LABEL_20:
  sub_1801C1ACC(a1, *(HWND *)(a1 + 120));
LABEL_21:
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v6, &stru_180622590, v7, 1u, (PEVENT_DATA_DESCRIPTOR)prgft);
  return (unsigned int)v5;
}
