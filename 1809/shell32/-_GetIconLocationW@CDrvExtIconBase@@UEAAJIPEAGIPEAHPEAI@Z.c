/*
 * XREFs of ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180261360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x1802614AC (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 */

__int64 __fastcall CDrvExtIconBase::_GetIconLocationW(
        CDrvExtIconBase *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int *v9; // r15
  UINT *v10; // rdi
  int PlainIconLocation; // esi
  CMountPoint *v12; // rdi
  int v13; // eax
  __int64 v14; // rbx
  unsigned int CachedImageIndexW; // eax
  CMountPoint *v17; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v9 = a5;
    v10 = a6;
    PlainIconLocation = CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    if ( PlainIconLocation >= 0 )
      Shell_GetCachedImageIndexW(a3, *v9, *v10);
  }
  else if ( (a2 & 0x20) != 0 )
  {
    CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    return (unsigned int)-2147483638;
  }
  else
  {
    PlainIconLocation = CMountPoint::GetMountPoint(*((_QWORD *)this + 3), 1u, &v17);
    if ( PlainIconLocation < 0 )
    {
      return (unsigned int)CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    }
    else
    {
      v12 = v17;
      *a6 = 4;
      v13 = (*(__int64 (__fastcall **)(CMountPoint *, unsigned __int16 *, _QWORD))(*(_QWORD *)v12 + 200LL))(v12, a3, a4);
      *a5 = v13;
      v14 = *(_QWORD *)v12;
      CachedImageIndexW = Shell_GetCachedImageIndexW(a3, v13, 0);
      (*(void (__fastcall **)(CMountPoint *, _QWORD))(v14 + 288))(v12, CachedImageIndexW);
      CMountPoint::Release(v12);
    }
  }
  return (unsigned int)PlainIconLocation;
}
