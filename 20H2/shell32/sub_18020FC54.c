/*
 * XREFs of sub_18020FC54 @ 0x18020FC54
 * Callers:
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020EC3C @ 0x18020EC3C (sub_18020EC3C.c)
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_180215D64 @ 0x180215D64 (sub_180215D64.c)
 *     sub_180215EE0 @ 0x180215EE0 (sub_180215EE0.c)
 *     sub_1802197C4 @ 0x1802197C4 (sub_1802197C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020FC54(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  HRESULT v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  int i; // esi
  int *v10; // rcx
  int v11; // eax
  __int64 v12; // r14
  int v14[20]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17[33]; // [rsp+98h] [rbp-68h] BYREF
  void *ppv[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(a1, &stru_180621BF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  *a2 = 0;
  v6 = sub_180215EE0(a1);
  if ( !v6 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_1805F4710, ppv);
    if ( v6 >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 8), (IUnknown *)ppv[0]);
      v15[0] = 0;
      sub_18020EC3C((__int64)&v16, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 184));
LABEL_26:
      if ( !v6 )
      {
        while ( v15[0] != 1 )
        {
          v8 = *(_QWORD *)(a1 + 184);
          if ( v8 )
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          if ( v6 )
            break;
          v6 = sub_180215D64(a1);
          if ( v6 )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 1) != 0 )
          {
            v6 = sub_1802113D4(&v16, a1 + 112, a1, v15);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v10 = *(int **)(a1 + 80);
              v11 = v10 ? *v10 : 0;
              if ( i >= v11 || v6 < 0 || v15[0] == 1 )
                break;
              v12 = sub_1800A7B40(v10, i);
              v6 = sub_1802197C4(v12, L"ES", v14);
              if ( v6 >= 0 && !v14[0] )
                v6 = sub_18020FFAC(a1, v12, v15);
            }
            PropVariantClear(*(PROPVARIANT **)(a1 + 200));
            CoTaskMemFree(*(LPVOID *)(a1 + 200));
            *(_QWORD *)(a1 + 200) = 0LL;
            goto LABEL_26;
          }
        }
      }
      *a2 = v15[0];
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      sub_1800444F8(v17);
      LocalFree((HLOCAL)v17[17]);
      LocalFree((HLOCAL)v17[20]);
    }
  }
  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(v5, &stru_180622A60, v7, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)v6;
}
