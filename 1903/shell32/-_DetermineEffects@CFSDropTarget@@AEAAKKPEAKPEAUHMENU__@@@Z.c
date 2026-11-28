/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180027F24
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025470 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180411BA0 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411C20 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  __int64 v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // ebx
  int v8; // r13d
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  char *v11; // rsi
  __int64 v12; // rdi
  unsigned int *v14; // rcx
  unsigned int v15; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+78h] [rbp-88h]
  unsigned int v23; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v24; // [rsp+84h] [rbp-7Ch] BYREF
  int v25; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v26[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  *a3 &= ~*((_DWORD *)this + 23);
  v5 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = 1;
  v23 = 0;
  v25 = 0;
  v21[0] = a4;
  v21[1] = 0LL;
  v22 = 0;
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 1LL, &v20) >= 0 )
    {
      do
      {
        v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                v20,
                64LL,
                v26,
                &v24);
        v8 = v17;
        if ( v17 >= 0 )
        {
          v9 = 0;
          v15 = 0;
          if ( v24 )
          {
            do
            {
              v10 = 0;
              v11 = (char *)&unk_1805856C8;
              v12 = 32LL * v9;
              do
              {
                if ( **((_WORD **)v11 - 1) == *(_WORD *)&v26[v12]
                  && *(_DWORD *)v11 == LODWORD(pv[4 * v9 + 1])
                  && ((__int64)pv[4 * v9 + 2] & *((_DWORD *)v11 + 1)) != 0 )
                {
                  v14 = &v23;
                  if ( v23 )
                    v14 = 0LL;
                  (*((void (__fastcall **)(CFSDropTarget *, _BYTE *, _QWORD, _QWORD, int *, unsigned int *, unsigned __int64))v11
                   + 1))(
                    this,
                    &v26[v12],
                    a2,
                    *a3,
                    &v25,
                    v14,
                    (unsigned __int64)v21 & -(__int64)(a4 != 0LL));
                }
                ++v10;
                v11 += 24;
              }
              while ( v10 < 0xC );
              CoTaskMemFree(pv[4 * v9]);
              v9 = v15 + 1;
              v15 = v9;
            }
            while ( v9 < v24 );
            v8 = v17;
          }
        }
      }
      while ( !v8 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v6 = v23;
  }
  *a3 &= v25;
  if ( v6 && (v6 & *a3) == 0 )
  {
    if ( (*(_BYTE *)a3 & 1) == 0 )
    {
      v7 = 2;
      if ( (*(_BYTE *)a3 & 2) == 0 )
        return *(_BYTE *)a3 & 4;
    }
  }
  else
  {
    return v6;
  }
  return v7;
}
