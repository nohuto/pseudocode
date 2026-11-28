/*
 * XREFs of sub_1803974B8 @ 0x1803974B8
 * Callers:
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_1803903B4 @ 0x1803903B4 (sub_1803903B4.c)
 *     sub_1803937D4 @ 0x1803937D4 (sub_1803937D4.c)
 *     sub_18039443C @ 0x18039443C (sub_18039443C.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 *     sub_18039A0E0 @ 0x18039A0E0 (sub_18039A0E0.c)
 */

__int64 __fastcall sub_1803974B8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5, _QWORD *a6)
{
  __int64 v6; // r12
  void *v9; // rcx
  int v10; // ebx
  HRESULT v11; // eax
  unsigned int i; // edi
  __int64 v13; // r8
  int v14; // eax
  volatile signed __int32 *v15; // r14
  __int64 v16; // rdx
  unsigned int v17; // esi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  volatile signed __int32 **v22; // rdx
  LPVOID v23; // rcx
  volatile signed __int32 *v25; // [rsp+30h] [rbp-49h] BYREF
  __int64 v26; // [rsp+38h] [rbp-41h]
  __int64 *v27; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v35[4]; // [rsp+7Ch] [rbp+3h] BYREF

  v6 = a4;
  v26 = a4;
  v9 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0x21u, (__int64)&unk_180638AE0);
  v10 = sub_180395F70((__int64)v9, a2, a3, a4, &v33);
  if ( v10 >= 0 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(&stru_18064FD68, 0LL, 1u, &stru_180638AA0, &ppv);
    v10 = v11;
    if ( v11 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x22u, (__int64)&unk_180638AE0, v11);
    for ( i = 0; v10 >= 0 && i < a5; ++i )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, i, &v30);
      if ( v10 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x27u, (__int64)&unk_180638AE0, i);
      }
      else
      {
        v10 = sub_1803903B4(v30, &v25);
        if ( v10 >= 0 )
        {
          v14 = sub_18002347C(v30, 0LL, v13, (__int64)&stru_1805F46A0, &v27);
          v15 = v25;
          v10 = v14;
          if ( v14 < 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
              sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x25u, (__int64)&unk_180638AE0, i);
          }
          else
          {
            sub_1803950AC((int)L"CWSDPublisher::_PopulateSids: Checking shared status of ", v27, (__int64)&pszStart);
            if ( (int)sub_1803937D4((__int64)v27, v16, (void **)&v32) >= 0 )
            {
              sub_1803950AC((int)L"CWSDPublisher::_PopulateSids: Getting permissions for ", v32, (__int64)&pszStart);
              v10 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      v27,
                      0LL,
                      &v29);
              if ( v10 )
              {
                if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                  sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x24u, (__int64)&unk_180638AE0, i);
              }
              else
              {
                v34 = 0;
                v17 = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 32LL))(v29, &v34);
                if ( v10 >= 0 )
                {
                  do
                  {
                    if ( v17 >= v34 )
                      break;
                    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, _BYTE *))(*(_QWORD *)v29 + 40LL))(
                            v29,
                            v17,
                            &pv,
                            v35);
                    v10 = v18;
                    if ( v18 < 0 )
                    {
                      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                        sub_18039A0E0(*((_QWORD *)off_1806D3008 + 12), v19, v20, v17, i, v18);
                    }
                    else
                    {
                      v10 = sub_18038FE80(v15, (const wchar_t *)pv, v33);
                      CoTaskMemFree(pv);
                    }
                    ++v17;
                  }
                  while ( v10 >= 0 );
                  v6 = v26;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              }
              (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
            }
            (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
          }
          if ( v10 >= 0 )
          {
            v21 = a6[1];
            v10 = 0;
            if ( v21 != a6[3] || (v10 = sub_1801C0D84((__int64)a6, v21 + 1), v10 >= 0) )
            {
              v22 = (volatile signed __int32 **)(*a6 + 8 * a6[1]++);
              if ( v22 )
                *v22 = v15;
            }
            if ( v10 < 0 )
            {
              if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x26u, (__int64)&unk_180638AE0, i);
            }
            else
            {
              _InterlockedIncrement(v15);
              v15 = v25;
            }
          }
          sub_18039443C(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    v23 = ppv;
    ppv = 0LL;
    if ( v23 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)v10;
}
