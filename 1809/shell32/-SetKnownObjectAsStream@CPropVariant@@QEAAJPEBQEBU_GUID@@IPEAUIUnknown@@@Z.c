/*
 * XREFs of ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18032F2F0
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x18032F610 (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x180482670 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x180330470 (-_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z.c)
 */

__int64 __fastcall CPropVariant::SetKnownObjectAsStream(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  HRESULT v6; // ebx
  CPropVariant *v7; // rcx
  unsigned int v8; // r8d
  bool IsExpectedCLSID; // al
  LPSTREAM v10; // rcx
  LPSTREAM ppstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+48h] [rbp-18h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v13);
  if ( v6 >= 0 )
  {
    v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v13 + 24LL))(v13, &pv);
      if ( v6 >= 0 )
      {
        IsExpectedCLSID = CPropVariant::_IsExpectedCLSID(v7, a2, v8, &pv);
        v6 = !IsExpectedCLSID ? 0x80070057 : 0;
        if ( IsExpectedCLSID )
        {
          v6 = IStream_Write(ppstm, &pv, 0x10u);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v13 + 48LL))(v13, ppstm, 1LL);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
              if ( v6 >= 0 )
              {
                v10 = ppstm;
                *(_WORD *)this = 66;
                *((_QWORD *)this + 1) = v10;
                ((void (__fastcall *)(LPSTREAM))v10->lpVtbl->AddRef)(v10);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
