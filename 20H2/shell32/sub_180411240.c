/*
 * XREFs of sub_180411240 @ 0x180411240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180411A84 @ 0x180411A84 (sub_180411A84.c)
 *     sub_180412A14 @ 0x180412A14 (sub_180412A14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180411240(__int64 a1)
{
  int v2; // r14d
  __int64 *v3; // rcx
  BOOL v4; // edi
  __int64 v5; // rdx
  HRESULT v6; // eax
  BOOL v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  BOOL value; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 80) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 96) + 340LL) = 1;
    v3 = (__int64 *)(a1 + 72);
    punk = 0LL;
    if ( *v3 )
    {
      v2 = sub_1800D5178(v3, &stru_1805F46A0, (LPVOID *)&punk, 1);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 352LL);
        if ( v5 )
        {
          if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
                 punk,
                 v5,
                 0x10000000LL,
                 &value) >= 0 )
            v4 = value;
        }
        else
        {
          v4 = 1;
        }
        v6 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 104), L"PreviewHandlerRunning", &value);
        v7 = value;
        if ( v6 < 0 )
          v7 = 0;
        if ( (unsigned int)sub_180411A84() && (unsigned int)sub_1800283E4(*(IUnknown **)(*(_QWORD *)(a1 + 96) + 344LL)) )
        {
          if ( !v4 && !*(_DWORD *)(a1 + 92) && v7 )
            goto LABEL_26;
          if ( v7 )
            sub_180412A14(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 104));
          if ( (qword_1806DA480 & 1) != 0 )
            sub_1800C9170(v8, &stru_180620AE0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
          if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 320LL) + 24LL))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 96) + 320LL),
                 punk) < 0 )
            goto LABEL_26;
          PSPropertyBag_WriteInt(*(IPropertyBag **)(a1 + 104), L"PreviewHandlerRunning", 1);
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 320LL) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 320LL));
          v11 = *(_QWORD *)(a1 + 96);
          if ( v10 >= 0 )
          {
            IUnknown_Set((IUnknown **)(v11 + 352), punk);
            goto LABEL_26;
          }
        }
        else
        {
          if ( !v7 )
            goto LABEL_26;
          v11 = *(_QWORD *)(a1 + 96);
        }
        sub_180412A14(v11, *(_QWORD *)(a1 + 104));
      }
    }
    else
    {
      v2 = -2147467259;
    }
LABEL_26:
    *(_DWORD *)(*(_QWORD *)(a1 + 96) + 340LL) = 0;
    sub_180005630((__int64 *)&punk);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 96) + 336LL) = 0;
  return (unsigned int)v2;
}
