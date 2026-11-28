/*
 * XREFs of sub_1803F2978 @ 0x1803F2978
 * Callers:
 *     sub_1803F1200 @ 0x1803F1200 (sub_1803F1200.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F2978(LPCWSTR pszFile, _QWORD *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  void *ppvObject; // [rsp+30h] [rbp-20h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-18h] BYREF

  ppstm = 0LL;
  sub_18001DEC0((__int64 *)&ppstm);
  v4 = SHCreateStreamOnFileEx(pszFile, 0x1001u, 0, 0, 0LL, &ppstm);
  if ( v4 >= 0 )
  {
    ppvObject = 0LL;
    sub_18001D3AC((__int64 *)&ppvObject);
    v4 = CreateXmlWriter(&stru_1806415C8, &ppvObject, 0LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                   ppvObject,
                   0LL,
                   L"DefaultAssociations",
                   0LL);
            v5 = 0LL;
            if ( v4 >= 0 )
            {
              do
              {
                if ( v5 >= a2[1] )
                  break;
                v6 = *(_QWORD *)(*a2 + 8 * v5);
                v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                       ppvObject,
                       0LL,
                       L"Association",
                       0LL);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 56LL))(
                         ppvObject,
                         0LL,
                         L"Identifier",
                         0LL,
                         v6);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                           ppvObject,
                           0LL,
                           L"ProgId",
                           0LL,
                           v6 + 1040);
                    if ( v4 >= 0 )
                    {
                      if ( *(_WORD *)(v6 + 520) )
                        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const WCHAR *, _QWORD, __int64))(*(_QWORD *)ppvObject + 56LL))(
                               ppvObject,
                               0LL,
                               L"ApplicationName",
                               0LL,
                               v6 + 520);
                      if ( v4 >= 0 )
                        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                    }
                  }
                }
                ++v5;
              }
              while ( v4 >= 0 );
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
              }
            }
          }
        }
      }
    }
    sub_18001D3AC((__int64 *)&ppvObject);
  }
  sub_18001DEC0((__int64 *)&ppstm);
  return (unsigned int)v4;
}
