/*
 * XREFs of sub_1803932C4 @ 0x1803932C4
 * Callers:
 *     sub_1803445D0 @ 0x1803445D0 (sub_1803445D0.c)
 *     sub_1803931F0 @ 0x1803931F0 (sub_1803931F0.c)
 *     sub_1803971E8 @ 0x1803971E8 (sub_1803971E8.c)
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 *     sub_180397C04 @ 0x180397C04 (sub_180397C04.c)
 *     sub_180398CAC @ 0x180398CAC (sub_180398CAC.c)
 *     sub_180398EC4 @ 0x180398EC4 (sub_180398EC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 */

__int64 __fastcall sub_1803932C4(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  const wchar_t *v12; // r8
  int v14; // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v17 = 0;
  v8 = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v17);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_10;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v17);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v17);
  }
  v8 = v9;
LABEL_10:
  if ( v8 >= 0 )
  {
    v8 = 1;
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= v17 )
        goto LABEL_38;
      v15 = 0LL;
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 48LL))(
                  a1,
                  v10,
                  &stru_180605F40,
                  &v15,
                  v14);
        }
        else
        {
          if ( a2 != 2 )
            goto LABEL_30;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 112LL))(
                  a1,
                  v10,
                  &stru_180605F40,
                  &v15,
                  v14);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a1 + 80LL))(
                a1,
                v10,
                &stru_180605F40,
                &v15,
                v14);
      }
      if ( v11 < 0 )
      {
LABEL_30:
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        {
          v14 = v8;
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0xBFu, (__int64)&unk_180638AE0, v10);
        }
        goto LABEL_33;
      }
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, &stru_1805F46A0, &v16) < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
        {
          v14 = v8;
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0xBEu, (__int64)&unk_180638AE0, v10);
        }
      }
      else
      {
        if ( sub_180340D68(a3, v16) )
        {
          v8 = 0;
          if ( a4 )
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v15)(v15, &stru_180605F40, a4);
        }
        else
        {
          v8 = 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_33:
      ++v10;
      if ( v8 != 1 )
        goto LABEL_38;
    }
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xC0u, (__int64)&unk_180638AE0, v8);
LABEL_38:
  if ( v8 >= 0 )
  {
    v12 = L" which is already published";
    if ( v8 )
      v12 = L" which is not already published";
    sub_1803950AC(L"IsPublishedAlready: Checked ", a3, v12);
  }
  return (unsigned int)v8;
}
