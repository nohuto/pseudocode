/*
 * XREFs of sub_180546C40 @ 0x180546C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180546C40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // xmm1_8
  char v6; // di
  int v7; // eax
  int v8; // ecx
  int v9; // edi
  char v10; // al
  int v11; // ecx
  int v12; // edi
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+34h] [rbp-3Ch] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+3Ch] [rbp-34h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h]

  v5 = *(_QWORD *)(a2 + 16);
  switch ( (*(_DWORD *)(a1 + 128) >> 1) & 7 )
  {
    case 1:
      v14 = *(__int64 **)(a1 + 40);
      if ( v14 )
      {
        v15 = *v14;
        *(_OWORD *)lParam = *(_OWORD *)a2;
        v21 = v5;
        return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v15 + 112))(v14, lParam);
      }
      break;
    case 2:
      v12 = 256;
      if ( (*(int (__fastcall **)(_QWORD, int *, int *, int *, int *))(**(_QWORD **)(a1 + 88) + 56LL))(
             *(_QWORD *)(a1 + 88),
             &v18,
             &v17,
             &v19,
             &v16) >= 0
        && !v16 )
      {
        v12 = 0x100000;
        if ( v17 )
        {
          v12 = 1048580;
        }
        else if ( v18 || v19 )
        {
          v12 = 1081344;
        }
      }
      *(_DWORD *)(a3 + 8) = v12;
      *(_WORD *)a3 = 3;
      return 0LL;
    case 4:
      v6 = 0;
      if ( (unsigned int)SendMessageW(
                           *(HWND *)(*(_QWORD *)(a1 + 104) + 16LL),
                           0x417u,
                           *(int *)(a1 + 116),
                           (LPARAM)lParam) != -1 )
        v6 = lParam[1];
      v7 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 104) + 16LL), 0x447u, 0LL, 0LL);
      v8 = ((v6 & 4) != 0 ? 0x100000 : 1) | 0x200004;
      if ( (v6 & 6) == 0 )
        v8 = (v6 & 4) != 0 ? 0x100000 : 1;
      v9 = v8;
      if ( v7 != -1 && v7 == *(_DWORD *)(a1 + 116) )
        v9 = v8 | 0x80;
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 120LL))(
              *(_QWORD *)(a1 + 104),
              *(unsigned int *)(a1 + 124));
      *(_WORD *)a3 = 3;
      v11 = v9 | 0x40000000;
      if ( (v10 & 8) == 0 )
        v11 = v9;
      *(_DWORD *)(a3 + 8) = v11;
      return 0LL;
  }
  return 2147614723LL;
}
