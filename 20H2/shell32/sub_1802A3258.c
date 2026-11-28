/*
 * XREFs of sub_1802A3258 @ 0x1802A3258
 * Callers:
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 *     sub_1802A1EAC @ 0x1802A1EAC (sub_1802A1EAC.c)
 *     sub_1802A3414 @ 0x1802A3414 (sub_1802A3414.c)
 */

__int64 __fastcall sub_1802A3258(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  LPVOID *v5; // rdi
  _DWORD *v6; // rax
  void *v7; // rcx
  int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  int i; // esi
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622CA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  if ( !*(_DWORD *)(a1 + 16) && sub_18004640C(*(_QWORD *)(a1 + 48)) )
  {
    v5 = (LPVOID *)(a1 + 88);
    if ( sub_1800E0648((_QWORD *)(a1 + 88), 8) && sub_1800E0648((_QWORD *)(a1 + 96), 8) )
    {
      sub_1802A1EAC(a1, *(const WCHAR **)(a1 + 24));
      v6 = *v5;
      if ( *v5 )
        LODWORD(v6) = *v6;
      if ( (_DWORD)v6 )
      {
        for ( i = 0; ; ++i )
        {
          v14 = (int *)*v5;
          if ( *v5 )
          {
            v15 = *v14;
          }
          else
          {
            v15 = 0;
            v14 = 0LL;
          }
          if ( i >= v15 )
            break;
          v16 = sub_1800A7B40(v14, i);
          v3 = sub_1802A3414(a1, v16);
        }
      }
      else
      {
        v3 = sub_1802A3414(a1, *(_QWORD *)(a1 + 24));
      }
    }
    if ( *v5 )
    {
      sub_1800A7830(*v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      *v5 = 0LL;
    }
    v7 = *(void **)(a1 + 96);
    if ( v7 )
    {
      sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      *(_QWORD *)(a1 + 96) = 0LL;
    }
  }
  v8 = sub_1802A1598(a1, *(_DWORD *)(a1 + 16), 0x40000000);
  v9 = *(__int64 **)(a1 + 56);
  v10 = *v9;
  if ( v8 )
    (*(void (__fastcall **)(__int64 *, _QWORD))(v10 + 72))(v9, *(unsigned int *)(a1 + 16));
  else
    (*(void (**)(void))(v10 + 80))();
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v11, &stru_180621150, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return v3;
}
