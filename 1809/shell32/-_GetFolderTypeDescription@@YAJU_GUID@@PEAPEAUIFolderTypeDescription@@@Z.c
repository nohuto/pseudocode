/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18005C03C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18005BB70 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18005C624 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800ABF70 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v3; // rdi
  struct IFolderTypeDescription *v4; // rcx
  __int64 v6; // r11
  signed int v7; // ebx
  unsigned int v8; // eax
  int *v9; // r9
  __int64 v10; // r11
  __int64 *i; // rdx
  signed int ValueWorker; // eax
  BOOL v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  size_t Size; // [rsp+28h] [rbp-30h]
  unsigned __int8 v18[40]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = g_pftdCache;
  v4 = 0LL;
  if ( g_pftdCache )
  {
    v6 = *((_QWORD *)g_pftdCache + 2);
    *(_QWORD *)v18 = 0LL;
    v7 = v6 == 0 ? 0x80004005 : 0;
    if ( v6 )
    {
      if ( *(_QWORD *)g_pftdCache )
      {
        v8 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
               a1,
               16LL,
               *((unsigned int *)g_pftdCache + 3));
        v10 = *((_QWORD *)v3 + 2);
      }
      else
      {
        v8 = CalculateZobelHash(a1, 0x10uLL) % *((_DWORD *)v3 + 3);
      }
      for ( i = *(__int64 **)(v10 + 8LL * v8); i; i = (__int64 *)*i )
      {
        v14 = *((_DWORD *)i + 2) == 16;
        if ( *((_DWORD *)i + 2) == 16 )
        {
          v15 = *((unsigned int *)v3 + 8);
          v16 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)i + v15);
          if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)i + v15) )
            v16 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)i + v15 + 8);
          if ( !v16 )
            break;
          v14 = 0;
        }
        if ( v14 )
          break;
      }
      LODWORD(Size) = 8;
      ValueWorker = CByteHashTable::_GetValueWorker(v3, (struct CByteHashTable::BHASHENTRY *)i, 0LL, v9, v18, Size);
      v4 = *(struct IFolderTypeDescription **)v18;
      v7 = ValueWorker;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    *a2 = v4;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return (unsigned int)v7;
}
