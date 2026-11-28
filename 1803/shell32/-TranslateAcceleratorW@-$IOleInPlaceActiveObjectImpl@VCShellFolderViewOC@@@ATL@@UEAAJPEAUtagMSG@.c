/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x180436750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  int v5; // edx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  BOOL v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 176;
  v11 = 0LL;
  if ( !a1 )
    v2 = 96LL;
  if ( *(_QWORD *)v2 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v2)(*(_QWORD *)v2, &IID_IOleControlSite, &v11);
    v4 = v11;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( v11 )
      {
        v7 = GetKeyState(16) < 0;
        if ( GetKeyState(17) < 0 )
          v7 += 2;
        if ( GetKeyState(18) < 0 )
          v7 += 4;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, a2, v7);
        v4 = v11;
        v5 = v8;
      }
      else
      {
        v5 = 1;
      }
    }
  }
  else
  {
    v4 = 0LL;
    v5 = -2147467259;
    v11 = 0LL;
  }
  v9 = v5 != 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
