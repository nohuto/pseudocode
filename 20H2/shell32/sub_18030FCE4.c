/*
 * XREFs of sub_18030FCE4 @ 0x18030FCE4
 * Callers:
 *     sub_180307380 @ 0x180307380 (sub_180307380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1803012E4 @ 0x1803012E4 (sub_1803012E4.c)
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_180314B98 @ 0x180314B98 (sub_180314B98.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 */

__int64 __fastcall sub_18030FCE4(__int64 a1)
{
  int v1; // ebp
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  v3 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v7 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v7) )
    {
      if ( (qword_1806DA480 & 1) == 0 )
        goto LABEL_9;
      sub_1802019B4(v5, &stru_180621500, *(unsigned int *)(a1 + 96));
    }
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v8 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v8) )
      {
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1802019B4(v5, &stru_180622A20, *(unsigned int *)(a1 + 96));
      }
    }
  }
LABEL_9:
  sub_180314B98(v5, Descendent);
  v9 = 0LL;
  for ( v13[0] = a1; v9 < *(_QWORD *)(a1 + 112); ++v9 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    v11 = *(_QWORD *)(v10 + 8 * v9);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 8 * v9));
      sub_1803012E4(v11, (__int64)v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)sub_1803172C0(a1, 3LL) < 0 )
    sub_18030C2B4(a1, 0LL);
  CoTaskMemFree(*(LPVOID *)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
}
