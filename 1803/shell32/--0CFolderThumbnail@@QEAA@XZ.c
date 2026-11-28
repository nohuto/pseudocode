/*
 * XREFs of ??0CFolderThumbnail@@QEAA@XZ @ 0x1803EDA28
 * Callers:
 *     CFolderExtractImage_Create @ 0x1803F040C (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

CFolderThumbnail *__fastcall CFolderThumbnail::CFolderThumbnail(CFolderThumbnail *this)
{
  CFolderThumbnail *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 12) = 3;
  *((_QWORD *)this + 14) = 0LL;
  *(_QWORD *)this = &CFolderThumbnail::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CFolderThumbnail::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CFolderThumbnail::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFolderThumbnail::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFolderThumbnail::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = &CFolderThumbnail::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 10) = &CFolderThumbnail::`vftable'{for `IThumbnailSettings'};
  *((_QWORD *)this + 11) = &CFolderThumbnail::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 12) = &CFolderThumbnail::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 13) = &CFolderThumbnail::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 128) = 2;
  *(_QWORD *)((char *)this + 132) = 0LL;
  result = this;
  *((_BYTE *)this + 140) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return result;
}
