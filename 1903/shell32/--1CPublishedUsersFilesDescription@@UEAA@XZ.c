/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180467A50
 * Callers:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x180467E20 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 */

void __fastcall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(
        CPublishedUsersFilesDescription *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedUsersFilesDescription *)((char *)this + 16));
}
