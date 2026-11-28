/*
 * XREFs of sub_180397C04 @ 0x180397C04
 * Callers:
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 *     sub_1803959D0 @ 0x1803959D0 (sub_1803959D0.c)
 *     sub_180395B5C @ 0x180395B5C (sub_180395B5C.c)
 *     sub_1803971E8 @ 0x1803971E8 (sub_1803971E8.c)
 */

__int64 __fastcall sub_180397C04(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  bool v10; // si
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 **))(a3 + 8))(
         *(_QWORD *)(a3 + 8),
         &stru_1805F46A0,
         &v14);
  if ( v8 >= 0 )
  {
    sub_1803950AC(
      (int)L"CWSDPublisher::_PublishHomegroupShareItem: Checking ",
      v14,
      (__int64)L" to determine if its sharing status with Homegroup has changed.");
    v10 = sub_180395B5C(v9, a2, a3);
    v11 = sub_1803932C4(a4, 0, (__int64)v14, &v15);
    v8 = v11;
    if ( v11 == 1 )
    {
      if ( v10 )
      {
        if ( !sub_1803971E8(v12, a4, (__int64)v14) )
        {
          v8 = sub_1803959D0(a1, a4, (__int64)v14);
          if ( v8 < 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x2Bu, (__int64)&unk_180638AE0, v8);
          }
          else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
          {
            sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x2Au, (__int64)&unk_180638AE0);
          }
        }
        goto LABEL_27;
      }
    }
    else if ( v11 )
    {
      if ( v11 < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
        return (unsigned int)v8;
      }
    }
    else if ( !v10 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 96LL))(a4, v15);
      if ( v8 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x2Du, (__int64)&unk_180638AE0, v8);
      }
      else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      {
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x2Cu, (__int64)&unk_180638AE0);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_27;
    }
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x2Eu, (__int64)&unk_180638AE0);
    v8 = -2147467259;
    goto LABEL_27;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x2Fu, (__int64)&unk_180638AE0, v8);
  return (unsigned int)v8;
}
