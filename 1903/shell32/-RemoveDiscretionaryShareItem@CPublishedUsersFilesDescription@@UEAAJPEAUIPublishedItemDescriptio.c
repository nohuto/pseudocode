/*
 * XREFs of ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x18046A800
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::RemoveDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  int v3; // edi
  int v4; // ebx
  struct _DPA *v5; // rcx
  int v6; // eax
  PVOID Ptr; // rsi
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v10);
  if ( v3 >= 0 )
  {
    v3 = -2147023728;
    v4 = 0;
    do
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 10);
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v5, v4);
      if ( (*(int (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 40LL))(
             Ptr,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v9) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(
                v10,
                v9,
                0x10000000LL,
                v11) )
        {
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 10), v4);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          v3 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v4;
    }
    while ( v3 < 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v3;
}
