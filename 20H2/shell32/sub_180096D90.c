/*
 * XREFs of sub_180096D90 @ 0x180096D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180096FA0 @ 0x180096FA0 (sub_180096FA0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800B8148 @ 0x1800B8148 (sub_1800B8148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180096D90(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 result; // rax
  int *v4; // rax
  int v5; // ebx
  unsigned int v6; // edi
  int *v7; // rax
  int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz[2]; // [rsp+40h] [rbp-20h] BYREF

  result = (**a1)(a1, &unk_1805F7F80, &v13);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v13 + 40LL))(v13, psz) >= 0 )
    {
      v4 = *(int **)(a2 + 232);
      if ( v4 )
        v5 = *v4;
      else
        v5 = 0;
      v6 = 0;
      if ( v5 > 0 )
      {
        while ( 1 )
        {
          v10 = sub_1800A0920(*(_QWORD *)(a2 + 232), v6);
          if ( !(unsigned int)sub_1800B8148(psz, v10, 0LL) )
            break;
          if ( (int)++v6 >= v5 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        v6 = -1;
      }
      if ( v6 == -1 )
      {
        v7 = *(int **)(a2 + 224);
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        v9 = 0;
        if ( v8 <= 0 )
          goto LABEL_11;
        while ( 1 )
        {
          v11 = sub_1800A0920(*(_QWORD *)(a2 + 224), v9);
          if ( !(unsigned int)sub_1800B8148(psz, v11, 0LL) )
            break;
          if ( (int)++v9 >= v8 )
            goto LABEL_11;
        }
        if ( v9 == -1 )
        {
LABEL_11:
          if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v13 + 24LL))(v13, &punk) >= 0 )
          {
            (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v13 + 32LL))(v13, punk);
            *(_OWORD *)ppunk = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0
              && (unsigned int)sub_1800A25B0(*(_QWORD *)(a2 + 224), 0x7FFFFFFFLL, ppunk) != -1 )
            {
              *(_OWORD *)ppunk = 0LL;
            }
            sub_180096FA0(ppunk, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      else
      {
        v12 = sub_1800A0920(*(_QWORD *)(a2 + 232), v6);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(_QWORD *)(v12 + 8));
        sub_1800A25B0(*(_QWORD *)(a2 + 224), 0x7FFFFFFFLL, v12);
        sub_1800AA5A0(*(_QWORD *)(a2 + 232), v6);
      }
      sub_180096FA0(psz, 0LL);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
