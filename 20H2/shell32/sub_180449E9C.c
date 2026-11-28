/*
 * XREFs of sub_180449E9C @ 0x180449E9C
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180441EE0 @ 0x180441EE0 (sub_180441EE0.c)
 *     sub_180447D1C @ 0x180447D1C (sub_180447D1C.c)
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 *     sub_18044A424 @ 0x18044A424 (sub_18044A424.c)
 *     sub_18044B170 @ 0x18044B170 (sub_18044B170.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_180449E9C(__int64 a1, unsigned int a2)
{
  char v4; // bp
  HRESULT v5; // ebx
  char v6; // si
  DWORD v7; // eax
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // r15d
  HRESULT v12; // eax
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  v5 = 2555908;
LABEL_2:
  v6 = 0;
  while ( v5 == 2555908 || v4 )
  {
    v5 = *(_DWORD *)(a1 + 788);
    if ( v5 >= 0 )
    {
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)Concurrency::details::HardwareAffinity::ApplyTo;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = (PVOID)a1;
      v7 = sub_180447D1C(a1, a2);
      if ( v4 )
        v7 |= 0x4000u;
      v8 = *(const WCHAR **)(a1 + 240);
      v9 = *(const WCHAR **)(a1 + 184);
      pExtendedParameters.dwCopyFlags = v7;
      v10 = CopyFile2(v9, v8, &pExtendedParameters);
      v5 = v10;
      if ( v10 < 0 )
      {
        v5 = sub_18044B170(a1, (unsigned int)v10, a2);
        if ( v5 >= 0 )
          v5 = CopyFile2(*(PCWSTR *)(a1 + 184), *(PCWSTR *)(a1 + 240), &pExtendedParameters);
      }
      v4 = 0;
      if ( v6 && v5 >= 0 )
        goto LABEL_2;
      if ( v5 == -2147023661 )
      {
        v5 = *(_DWORD *)(a1 + 96);
      }
      else if ( v5 == -2147021846 )
      {
        if ( !*(_QWORD *)(a1 + 80) )
          sub_180524954(a1);
        sub_18044A424(a1);
        v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80));
        if ( v5 == -2147023673 )
        {
          sub_180441EE0(*(LPCWSTR *)(a1 + 240));
        }
        else
        {
          v4 = 1;
          v6 = 1;
        }
      }
      else if ( v5 < 0 )
      {
        v11 = v5;
        if ( v5 == -2147018896 )
          v6 = 1;
        if ( v6 && v5 != -2147024713 && sub_180441EE0(*(LPCWSTR *)(a1 + 240)) )
          v6 = 0;
        if ( ((*(_DWORD *)(a1 + 128) - 1) & 0xFFFFFFFD) != 0 )
          v12 = sub_180448544(a1, v5, a2);
        else
          v12 = sub_1804486D0(a1, v5, a2, 0LL);
        v5 = v12;
        if ( v12 == 2555907 )
          v5 = v11;
      }
    }
  }
  return (unsigned int)v5;
}
