/*
 * XREFs of sub_180338708 @ 0x180338708
 * Callers:
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

__int64 __fastcall sub_180338708(__int64 a1, void **a2)
{
  HRESULT v4; // ebx
  int v5; // r15d
  int v6; // edi
  unsigned int v7; // ebx
  int v8; // eax
  HWND v9; // rcx
  _BOOL8 v10; // r12
  unsigned int v11; // edi
  _QWORD *v12; // r14
  void *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v17; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-38h] BYREF
  PROPERTYKEY key; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = -2147221502;
  v5 = SendMessageW(*(HWND *)(a1 + 88), 0x1004u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v4 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, &ppv);
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 44) == 1 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          if ( (int)v7 >= v5 )
            break;
          v8 = sub_180338B4C(a1, v7, &v17);
          if ( v8 >= 0 && *((_BYTE *)v17 + 40) )
          {
            v6 = 1;
            if ( *((_QWORD *)v17 + 3) )
              v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 48LL))(ppv);
            else
              v8 = -2147418113;
          }
          ++v7;
        }
        while ( v8 >= 0 );
        v4 = v6 == 0 ? 0x80040002 : 0;
      }
      else
      {
        v9 = *(HWND *)(a1 + 80);
        memset(&propvar, 0, sizeof(propvar));
        v10 = IsDlgButtonChecked(v9, 274) == 1;
        v11 = 0;
        do
        {
          if ( (int)v11 >= v5 )
            break;
          if ( (int)sub_180338B4C(a1, v11, &v15) >= 0 )
          {
            v12 = (_QWORD *)v15;
            if ( *(_BYTE *)(v15 + 42) )
            {
              if ( v10 || (unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x102Cu, (int)v11, 61440LL) >> 12 != 1 )
              {
                v4 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(*(_QWORD *)*v12 + 24LL))(*v12, &key);
                if ( v4 >= 0 )
                {
                  v4 = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, &stru_18060E0F0, &v17);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v17);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
                  }
                }
              }
            }
          }
          ++v11;
        }
        while ( v4 >= 0 );
      }
      if ( v4 >= 0 )
      {
        v13 = ppv;
        *a2 = ppv;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
