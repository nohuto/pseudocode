/*
 * XREFs of ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18035A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035A5A0 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 */

int __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        const struct _ITEMID_CHILD **this,
        const struct _tagpropertykey *a2,
        int a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v6; // rax

  *a6 = 0LL;
  if ( a3 != 1 || a2->pid != PKEY_WhichFolder.pid )
    return CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
             (CCDBurnFolderPropertyStoreFactory *)this,
             a4,
             0LL,
             a5,
             a6);
  v6 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1 )
    v6 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_WhichFolder.fmtid.Data4;
  if ( !v6 )
    return CCDBurnFolderPropertyStore::s_CreateInstance(this[3], this[2], a5, a6);
  else
    return CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
             (CCDBurnFolderPropertyStoreFactory *)this,
             a4,
             0LL,
             a5,
             a6);
}
