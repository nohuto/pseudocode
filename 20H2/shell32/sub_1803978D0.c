/*
 * XREFs of sub_1803978D0 @ 0x1803978D0
 * Callers:
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_180392FC4 @ 0x180392FC4 (sub_180392FC4.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 *     sub_180395828 @ 0x180395828 (sub_180395828.c)
 */

__int64 __fastcall sub_1803978D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-10h] BYREF

  v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 **))(a2 + 8))(
         *(_QWORD *)(a2 + 8),
         &stru_1805F46A0,
         &v20);
  if ( v6 < 0 )
    return (unsigned int)v6;
  sub_1803950AC(
    (int)L"CWSDPublisher::_PublishDiscretionaryShareItems: Checking ",
    v20,
    (__int64)L" to determine if the discretionary sharing status has changed");
  if ( (unsigned int)sub_1803932C4(a3, 2, (__int64)v20, &v19) == 1 && *(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL) )
  {
    v7 = sub_180395828(a1, a3, (__int64)v20, &v19);
    if ( v7 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x31u, (__int64)&unk_180638AE0, v7);
    }
    else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    {
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x30u, (__int64)&unk_180638AE0);
    }
  }
  if ( !v19 || !sub_180392FC4(a2, v19) )
  {
    v6 = -2147467259;
    goto LABEL_44;
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v8 + 32) )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v8)(v8, &unk_1805FC9B8, &v22);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
          goto LABEL_31;
        v13 = 52;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
        v6 = v10;
        if ( v10 >= 0 )
        {
          do
          {
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, int))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   1LL,
                   &pv,
                   v23,
                   v18);
            if ( v6 )
              break;
            v11 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v19 + 72LL))(v19, pv);
            v6 = v11;
            if ( v11 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
            {
              v18 = v11;
              sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 12), 0x32u, (__int64)&unk_180638AE0, (const wchar_t *)pv);
            }
            CoTaskMemFree(pv);
          }
          while ( v6 >= 0 );
          goto LABEL_31;
        }
        v12 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
        {
LABEL_31:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          goto LABEL_44;
        }
        v13 = 51;
      }
      sub_1801D9B68(v12[12], v13, (__int64)&unk_180638AE0, v10);
      goto LABEL_31;
    }
    v14 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 2) == 0 )
      goto LABEL_44;
    v15 = 53;
LABEL_35:
    sub_1801D9B68(v14[12], v15, (__int64)&unk_180638AE0, v9);
    goto LABEL_44;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 128LL))(a3, v19);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x36u, (__int64)&unk_180638AE0);
    goto LABEL_44;
  }
  v14 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
  {
    v15 = 55;
    goto LABEL_35;
  }
LABEL_44:
  v16 = v19;
  v19 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
  return (unsigned int)v6;
}
