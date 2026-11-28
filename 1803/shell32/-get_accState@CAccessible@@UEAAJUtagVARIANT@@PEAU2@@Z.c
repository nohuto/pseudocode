/*
 * XREFs of ?get_accState@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1804A2240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessible::get_accState(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  IRecordInfo *pRecInfo; // xmm2_8
  char v6; // di
  int v7; // eax
  int v8; // ecx
  int v9; // edi
  char v10; // al
  LONG v11; // ecx
  LONG v12; // eax
  __int64 result; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+34h] [rbp-3Ch] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+3Ch] [rbp-34h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-30h] BYREF
  IRecordInfo *v21; // [rsp+50h] [rbp-20h]

  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v14 = (__int64 *)*((_QWORD *)this + 5);
      if ( v14 )
      {
        v15 = *v14;
        *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
        v21 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v15 + 112))(v14, lParam);
      }
      break;
    case 2:
      (*(void (__fastcall **)(_QWORD, int *, int *, int *, int *))(**((_QWORD **)this + 11) + 56LL))(
        *((_QWORD *)this + 11),
        &v18,
        &v17,
        &v19,
        &v16);
      v12 = 256;
      if ( !v16 )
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
      a3->lVal = v12;
      goto LABEL_21;
    case 4:
      v6 = 0;
      if ( (unsigned int)SendMessageW(
                           *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                           0x417u,
                           *((int *)this + 29),
                           (LPARAM)lParam) != -1 )
        v6 = lParam[1];
      v7 = SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x447u, 0LL, 0LL);
      v8 = ((v6 & 4) != 0 ? 0x100000 : 1) | 0x200004;
      if ( (v6 & 6) == 0 )
        v8 = (v6 & 4) != 0 ? 0x100000 : 1;
      v9 = v8;
      if ( v7 != -1 && v7 == *((_DWORD *)this + 29) )
        v9 = v8 | 0x80;
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 31));
      v11 = v9 | 0x40000000;
      if ( (v10 & 8) == 0 )
        v11 = v9;
      a3->lVal = v11;
LABEL_21:
      result = 0LL;
      a3->vt = 3;
      return result;
  }
  return 2147614723LL;
}
