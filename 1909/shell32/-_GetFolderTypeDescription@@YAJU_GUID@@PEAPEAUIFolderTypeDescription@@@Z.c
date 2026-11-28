/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800AB8D8
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800AB460 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180033F7C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800ABDDC (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v3; // rbx
  struct IFolderTypeDescription *v4; // rcx
  unsigned int v6; // eax
  int *v7; // r9
  __int64 v8; // r11
  __int64 *v9; // rdx
  int ValueWorker; // eax
  int v11; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  size_t Size; // [rsp+28h] [rbp-20h]
  unsigned __int8 v16[24]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = g_pftdCache;
  v4 = 0LL;
  *(_QWORD *)v16 = 0LL;
  if ( g_pftdCache && *((_QWORD *)g_pftdCache + 2) )
  {
    if ( *(_QWORD *)g_pftdCache )
    {
      v6 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
             a1,
             16LL,
             *((unsigned int *)g_pftdCache + 3));
      v8 = *((_QWORD *)v3 + 2);
    }
    else
    {
      v6 = (unsigned int)CalculateZobelHash((unsigned __int8 *)a1, 0x10uLL) % *((_DWORD *)v3 + 3);
    }
    v9 = *(__int64 **)(v8 + 8LL * v6);
    if ( v9 )
    {
      v13 = *((unsigned int *)v3 + 8);
      do
      {
        if ( *((_DWORD *)v9 + 2) == 16 )
        {
          v14 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)v9 + v13);
          if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)v9 + v13) )
            v14 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)v9 + v13 + 8);
          if ( !v14 )
            break;
        }
        v9 = (__int64 *)*v9;
      }
      while ( v9 );
    }
    LODWORD(Size) = 8;
    ValueWorker = CByteHashTable::_GetValueWorker(v3, (struct CByteHashTable::BHASHENTRY *)v9, 0LL, v7, v16, Size);
    v4 = *(struct IFolderTypeDescription **)v16;
    v11 = ValueWorker;
  }
  else
  {
    v11 = -2147467259;
  }
  if ( v11 >= 0 )
  {
    *a2 = v4;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return (unsigned int)v11;
}
