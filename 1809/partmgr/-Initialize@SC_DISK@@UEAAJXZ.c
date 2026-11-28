/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00092D0
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0007888 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x1C00106A0 (-Initialize@SC_DRIVE@@UEAAJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1C0007354 (-IsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C00093F0 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0009484 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C000B180 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  const struct reg_FeatureDescriptor *v4; // rcx
  int v5; // eax
  enum _STORAGE_PROPERTY_ID v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // eax

  result = SC_DEVICE::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( IsEqualGUID((const struct _GUID *)((char *)this + 8), &GUID_DEVCLASS_SMRDISK) )
      *((_DWORD *)this + 48) |= 1u;
    v3 = (_QWORD *)((char *)this + 200);
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
               this,
               475228LL,
               0LL,
               0LL,
               (char *)this + 200,
               8);
    if ( (int)result >= 0 )
    {
      if ( !*v3 )
        return 3221225635LL;
      result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
                 this,
                 458752LL,
                 0LL,
                 0LL,
                 (char *)this + 208,
                 24);
      if ( (int)result >= 0 )
      {
        if ( !*((_DWORD *)this + 57) )
          return 3221225635LL;
        v5 = EvaluateCurrentState(v4);
        v7 = *((_DWORD *)this + 57);
        if ( v5 && v7 < 0x200 )
        {
          return 3221225492LL;
        }
        else
        {
          _BitScanReverse(&v8, v7);
          *((_DWORD *)this + 58) = v7;
          *((_DWORD *)this + 59) = v8;
          *((_QWORD *)this + 30) = *v3 >> *((_DWORD *)this + 59);
          result = SC_DEVICE::UpdateStorageProperty(this, v6);
          if ( (int)result < 0 )
            return 0LL;
        }
      }
    }
  }
  return result;
}
