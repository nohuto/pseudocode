/*
 * XREFs of ??0CFolderThumbnail@@QAE@XZ @ 0x69C43D49
 * Callers:
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CFolderThumbnail *__thiscall CFolderThumbnail::CFolderThumbnail(CFolderThumbnail *this)
{
  int v1; // ecx

  CRunnableTask::CRunnableTask(this, 3);
  *(_DWORD *)v1 = &CFolderThumbnail::`vftable'{for `IRunnableTask'};
  *(_DWORD *)(v1 + 60) = 0;
  *(_DWORD *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 4) = &CFolderThumbnail::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(v1 + 8) = &CFolderThumbnail::`vftable'{for `IQueryContinue'};
  *(_DWORD *)(v1 + 12) = &CFolderThumbnail::`vftable'{for `IObjectWithCancelEvent'};
  *(_DWORD *)(v1 + 16) = &CFolderThumbnail::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(v1 + 40) = &CFolderThumbnail::`vftable'{for `IExtractImage'};
  *(_DWORD *)(v1 + 44) = &CFolderThumbnail::`vftable'{for `IThumbnailSettings'};
  *(_DWORD *)(v1 + 48) = &CFolderThumbnail::`vftable'{for `IInitializeWithItem'};
  *(_DWORD *)(v1 + 52) = &CFolderThumbnail::`vftable'{for `IPersistPropertyBag'};
  *(_DWORD *)(v1 + 56) = &CFolderThumbnail::`vftable'{for `CObjectWithSite'};
  *(_BYTE *)(v1 + 68) = 2;
  *(_DWORD *)(v1 + 72) = 0;
  *(_DWORD *)(v1 + 76) = 0;
  *(_BYTE *)(v1 + 80) = 0;
  *(_DWORD *)(v1 + 84) = 0;
  *(_DWORD *)(v1 + 88) = 0;
  *(_DWORD *)(v1 + 92) = 0;
  *(_DWORD *)(v1 + 96) = 0;
  return (CFolderThumbnail *)v1;
}
